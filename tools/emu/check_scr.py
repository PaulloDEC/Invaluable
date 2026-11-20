import sys,os,struct,random,json; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import numpy as np
from emu import *
from elftools.elf.elffile import ELFFile
ELF=os.environ.get('SCR_ELF','/tmp/ctest/scr.elf')
el=ELFFile(open(ELF,'rb'))
mu.mem_map(0x38000000,0x100000)
for seg in el.iter_segments():
    if seg['p_type']=='PT_LOAD': mu.mem_write(seg['p_vaddr'],seg.data())
sym={s.name:s['st_value'] for s in el.get_section_by_name('.symtab').iter_symbols()}
ops=json.load(open(os.path.join(os.path.dirname(os.path.abspath(__file__)),'..','..','tracker','script_opcodes.json')))
call(0x47A780)   # scr_InitOpcodeTable: fill the handler table with the original handlers
LO,HI=0x400000,0x400000+size
def snap(): return np.frombuffer(bytes(mu.mem_read(LO,HI-LO)),dtype=np.uint8).copy()
base=snap()
SCRIPT=0x1D00000   # a scratch area in the game's data to hold random bytecode
def setup(r, script_words=None):
    mu.mem_write(LO,base.tobytes())
    st=0x1B48940+r.randrange(1,60)*0x204; ob=0x1B8AE20+r.randrange(0,300)*0xB0
    mu.mem_write(st,r.randbytes(0x204)); mu.mem_write(ob,r.randbytes(0xB0))
    for k in (0,4,8): mu.mem_write(ob+k,struct.pack('<f',r.uniform(-30000,30000)))
    I=lambda a,v: mu.mem_write(a,struct.pack('<I',v&0xffffffff))
    I(ob+0xC,st); I(0x1BB6E44,st); I(0x1B89154,ob)
    words=script_words or [r.randrange(0,65536) for _ in range(64)]
    mu.mem_write(SCRIPT,struct.pack('<%dH'%len(words),*words))
    I(0x1B358CC,SCRIPT+2*r.randrange(4,20))
    for a in (0x1E1A37C,0x1D44960,0x1D4492C):  # terrain layers for map_QueryCell
        I(a,0x1F80000+ (a&0xff)*0x100); 
    mu.mem_write(0x1F80000,r.randbytes(0x30000))
    for a in (0x1C6EB68,0x1C6EB88,0x1C6ED76,0x1C6ED96): I(a,r.choice([0,0,1,-1,5]))
    I(0x1EE2ECC,r.randrange(1<<16))
    return st,ob
def run(addr):
    try:
        call(addr)
        if mu.reg_read(UC_X86_REG_EIP)!=RET: return ('ERR','did not finish (endless script loop)','')
        return snap()
    except Exception as e: return ('ERR',str(e),hex(mu.reg_read(UC_X86_REG_EIP)))
handlers={}
for k,v in ops.items():
    a=int(v,16); handlers.setdefault(a,[]).append(int(k))
mode=sys.argv[1] if len(sys.argv)>1 else 'ops'
bad=0; tested=0; both_err={}
if mode=='ops':
    names={int(s[6:]) :a for s,a in sym.items() if s.startswith('scr_op') and s[6:].isdigit()}
    for op,mine in sorted(names.items()):
        orig=int(ops[str(op)],16)
        for trial in range(60):
            r=random.Random(op*1000+trial)
            setup(r); a=run(orig)
            r=random.Random(op*1000+trial)
            setup(r); b=run(mine)
            tested+=1
            if isinstance(a,tuple) or isinstance(b,tuple):
                if not (isinstance(a,tuple) and isinstance(b,tuple)): bad+=1; print('op',op,'trial',trial,'one crashed',a if isinstance(a,tuple) else '',b if isinstance(b,tuple) else ''); break
                both_err[op]=both_err.get(op,0)+1; continue
            d=np.nonzero(a!=b)[0]
            if len(d):
                bad+=1; print('op',op,'trial',trial,'diff at',[hex(LO+x) for x in d[:6]]); break
    print('handler trials',tested,'problems',bad,'crashed in both (not compared):',both_err)
else:
    SAFE=[1,3,4,5,6,7,8,9,11,12,13,14,15,16,19,22,24,25,27,28,29,30]
    for trial in range(int(sys.argv[2]) if len(sys.argv)>2 else 200):
        r=random.Random(trial)
        words=[]
        while len(words)<200:
            op=r.choice(SAFE); w=op | (0x8000 if r.random()<0.2 else 0)
            words.append(w)
            nops={3:1,4:1,5:3,6:3,7:3,12:1,13:1,14:1,15:1,16:1,19:1,22:4,27:1,28:1,29:1,30:1}.get(op,0)
            for _ in range(nops): words.append(r.choice([r.randrange(0,4),r.randrange(0,65536)]) if op not in (3,27,28,29,30,22) else r.randrange(1,6))
        res=[]
        for which in ('orig','mine'):
            r2=random.Random(trial+99); st,ob=setup(r2,words)
            mu.mem_write(st+0x84,struct.pack('<I',SCRIPT)); mu.mem_write(st+0x88,struct.pack('<I',SCRIPT+2*len(words)))
            mu.mem_write(st+0x90,struct.pack('<I',SCRIPT+2*r2.randrange(0,40))); mu.mem_write(st+0xC4,struct.pack('<i',r2.choice([0,1,-1])))
            res.append(run(0x43ED50 if which=='orig' else sym['scr_RunObjectScript']))
        a,b=res; tested+=1
        if isinstance(a,tuple) or isinstance(b,tuple):
            if not(isinstance(a,tuple) and isinstance(b,tuple)): bad+=1; print('trial',trial,'one crashed',a,b)
            both_err[a[1]]=both_err.get(a[1],0)+1; continue
        d=np.nonzero(a!=b)[0]
        if len(d): bad+=1; print('trial',trial,'diff at',[hex(LO+x) for x in d[:6]])
    print('interpreter trials',tested,'problems',bad,'inconclusive:',both_err)
