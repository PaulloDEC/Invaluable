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
IDX=lambda r: r.choice([-1,-1,r.randrange(0,300)])
BOX=lambda r: [r.randrange(0,200) for _ in range(4)]+[r.randrange(-20,20)]
SHAPE={46:BOX,47:BOX,66:BOX,48:lambda r:[IDX(r),r.randrange(-9,9)],50:lambda r:sorted([IDX(r),IDX(r)])[::r.choice([1,-1])]+[r.randrange(-9,9)],
 49:lambda r:[r.randrange(-10,120),r.randrange(-9,9)],55:lambda r:[r.randrange(-3,3),r.randrange(-9,9)],
 63:lambda r:[IDX(r)],64:lambda r:[IDX(r),r.randrange(-300,300)],65:lambda r:[IDX(r),r.randrange(-3,3),r.randrange(-9,9)],
 56:lambda r:[r.randrange(-9,9)],
 184:lambda r:[r.randrange(0,150),r.randrange(0,150),r.randrange(200,400),r.randrange(200,400),r.randrange(-1,4),r.randrange(-9,9)],
 185:lambda r:[r.randrange(0,150),r.randrange(0,150),r.randrange(200,400),r.randrange(200,400),r.randrange(-1,4),r.randrange(-9,9)],
 74:lambda r:[IDX(r),r.choice([30000,r.randrange(-50,1000)])],53:lambda r:[r.choice([r.randrange(0,20),-1,-2,r.randrange(-32768,32767)])],
 59:lambda r:[r.randrange(-500,500) for _ in range(3)]+[r.choice([0,1,2,5,-3,r.randrange(1,40)])]}
IDXFIRST=lambda r:[IDX(r)]+[r.choice([r.randrange(-3,4),r.randrange(0,400),r.randrange(-9,9)]) for _ in range(5)]
for _op in (228,256,271,272,273,275,282,383,387,388): SHAPE.setdefault(_op,IDXFIRST)
SHAPE.setdefault(229,lambda r:[r.randrange(0,400),r.randrange(-50,50),r.randrange(0,400),IDX(r),0,0])
def setup(r, script_words=None, op=None):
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
    # batch 8: players, object counts, flags, and operands shaped so branches go both ways
    F=lambda a,v: mu.mem_write(a,struct.pack('<f',v))
    for a in (0x1C0A178,0x1C0A174,0x1BC2BE8,0x1BC2BE0):
        F(a,r.choice([r.uniform(0,400),float(r.randrange(0,200)*2),float('nan')]) if r.random()<0.97 else float('nan'))
    I(0x1BC0264,r.randrange(0,300)); I(0x1BC1BC8,r.randrange(0,300))
    mu.mem_write(0x11E0243,bytes(r.choice([0,0,1,7]) for _ in range(4)))
    for k in range(0,300):
        if r.random()<0.9: I(0x1B8AE20+k*0xB0+0x30,r.randrange(1,1000))
        if r.random()<0.3: I(0x1B8AE20+k*0xB0+0x34,r.choice([0,0,1,30000,r.randrange(-50,200)]))
        if r.random()<0.2: I(0x1B8AE20+k*0xB0+0x40,r.choice([0,1,2]))
        if r.random()<0.97: I(0x1B8AE20+k*0xB0+0x0C,0x1B48940+r.randrange(1,60)*0x204)
    # list of object pointers at 0x1BC2C40 (count 0x1C0A680), used by the "count objects in area" opcodes
    nl=r.choice([0,3,10,40]); I(0x1C0A680,nl)
    for k in range(nl):
        o2=0x1B8AE20+r.randrange(0,300)*0xB0; I(0x1BC2C40+4*k,o2)
        F(o2,r.uniform(0,600)); F(o2+8,r.uniform(0,600)); I(o2+0x10,r.randrange(0,1<<32))
    I(ob+0x30,r.choice([1,50,100,r.randrange(1,1000)])); I(ob+0x34,r.choice([0,30000,r.randrange(0,500)]))
    I(ob+0x38,r.randrange(0,500)); I(st+0xD8,r.choice([-1,-1,0,3,r.randrange(-5,20)]))
    I(st+0x198,r.choice([0,1])); I(st+0x15C,r.choice([0,1,2]))
    for o,v in ((0x48,r.uniform(0,200)),(0x50,r.uniform(0,200)),(0x54,r.uniform(100,400)),(0x5C,r.uniform(100,400))): F(st+o,v)
    if op is not None and op in SHAPE:
        pc=struct.unpack('<I',bytes(mu.mem_read(0x1B358CC,4)))[0]
        w=SHAPE[op](r)
        mu.mem_write(pc,struct.pack('<%dH'%len(w),*[x&0xffff for x in w]))
        if op in (46,47,66):
            ex=[w[0]*2,w[0]*2+1.5,w[2]*2+2,w[2]*2+1]; ez=[w[1]*2,w[1]*2+1.5,w[3]*2+2,w[3]*2+1]
            for a,e in ((0x1C0A178,ex),(0x1C0A174,ez),(0x1BC2BE8,ex),(0x1BC2BE0,ez)):
                if r.random()<0.8: F(a,r.choice(e))
        if op==56:
            g=lambda o: struct.unpack('<f',bytes(mu.mem_read(st+o,4)))[0]
            for a,lo,hi in ((0x1C0A178,0x48,0x54),(0x1C0A174,0x50,0x5C),(0x1BC2BE8,0x48,0x54),(0x1BC2BE0,0x50,0x5C)):
                if r.random()<0.8: F(a,r.choice([g(lo),g(hi),(g(lo)+g(hi))/2]))
        if op==49 and r.random()<0.5:
            e=struct.unpack('<i',bytes(mu.mem_read(ob+0x34,4)))[0]
            if e==30000: e=struct.unpack('<i',bytes(mu.mem_read(ob+0x38,4)))[0]
            m=struct.unpack('<i',bytes(mu.mem_read(ob+0x30,4)))[0]
            mu.mem_write(pc,struct.pack('<h',max(-32768,min(32767,int(e*100/m)))))
        if op==64 and r.random()<0.5:
            i=w[0] if w[0]!=-1 else struct.unpack('<i',bytes(mu.mem_read(0x1BC0264,4)))[0]
            e=struct.unpack('<i',bytes(mu.mem_read(0x1B8AE20+i*0xB0+0x34,4)))[0]
            mu.mem_write(pc+2,struct.pack('<h',max(-32768,min(32767,-e+r.randrange(-2,2)))))
        if op==65 and r.random()<0.6:
            i=w[0] if w[0]!=-1 else struct.unpack('<i',bytes(mu.mem_read(0x1BC0264,4)))[0]
            I(0x1B8AE20+i*0xB0+0x0C,st); mu.mem_write(st+0x1BC,struct.pack('<h',w[1]))
        if op in (55,): mu.mem_write(st+0x1BC,struct.pack('<h',w[0] if r.random()<0.5 else r.randrange(-3,3)))
    return st,ob
def run(addr):
    try:
        call(addr)
        if mu.reg_read(UC_X86_REG_EIP)!=RET: return ('ERR','did not finish (endless script loop)','')
        return snap()
    except Exception as e: return ('ERR',str(e),hex(mu.reg_read(UC_X86_REG_EIP)))
# Zero globals hide type mistakes: a float copied through an integer variable is still 0 if it was 0
# (scr_op123's camera, found in the game on 2026-12-24). So each trial is run again with some of the
# globals the original read, and found 0, set to other values.
from unicorn import UC_HOOK_MEM_READ
def zeros_read(fn):
    """The 4-byte globals that are 0 and that fn() reads as such (fn runs the original)."""
    seen=set()
    def rd(uc,access,a,size,value,_):
        if size==4 and not a&3 and (0x1100000<=a<HI-4 or 0x530000<=a<0x548000): seen.add(a)
    state=snap(); h=mu.hook_add(UC_HOOK_MEM_READ,rd)
    try: fn()
    finally: mu.hook_del(h)
    mu.mem_write(LO,state.tobytes())
    return sorted(a for a in seen if not any(state[a-LO:a-LO+4]))
def poke(r,addrs):
    for a in addrs:
        if r.random()<0.5:
            mu.mem_write(a,r.choice([struct.pack('<f',r.uniform(1,60000)),struct.pack('<f',-r.uniform(1,3000)),struct.pack('<f',r.uniform(1,60000)),struct.pack('<i',r.randrange(1,5))]))
POKES=int(os.environ.get('SCR_POKES','3'))
handlers={}
for k,v in ops.items():
    a=int(v,16); handlers.setdefault(a,[]).append(int(k))
mode=sys.argv[1] if len(sys.argv)>1 else 'ops'
bad=0; tested=0; both_err={}
if mode=='ops':
    poked={}; perr={}
    names={int(s[6:]) :a for s,a in sym.items() if s.startswith('scr_op') and s[6:].isdigit()}
    only=set(int(x) for x in os.environ.get('SCR_OPS','').split(',') if x)
    for op,mine in sorted(names.items()):
        if only and op not in only: continue
        orig=int(ops[str(op)],16)
        for trial in range(int(os.environ.get("SCR_TRIALS","60"))):
            r=random.Random(op*1000+trial)
            setup(r,op=op); a=run(orig)
            r=random.Random(op*1000+trial)
            setup(r,op=op); b=run(mine)
            tested+=1
            if isinstance(a,tuple) or isinstance(b,tuple):
                if not (isinstance(a,tuple) and isinstance(b,tuple)): bad+=1; print('op',op,'trial',trial,'one crashed',a if isinstance(a,tuple) else '',b if isinstance(b,tuple) else ''); break
                both_err[op]=both_err.get(op,0)+1; continue
            d=np.nonzero(a!=b)[0]
            if len(d):
                bad+=1; print('op',op,'trial',trial,'diff at',[hex(LO+x) for x in d[:6]]); break
            r=random.Random(op*1000+trial); setup(r,op=op); state=snap()
            zs=zeros_read(lambda: run(orig)); stop=False
            for k in range(POKES if zs else 0):
                mu.mem_write(LO,state.tobytes()); poke(random.Random(trial*10+k),zs); st2=snap(); a=run(orig)
                mu.mem_write(LO,st2.tobytes()); b=run(mine)
                if isinstance(a,tuple) and isinstance(b,tuple): perr[op]=perr.get(op,0)+1; continue
                poked[op]=poked.get(op,0)+1
                if isinstance(a,tuple) or isinstance(b,tuple): bad+=1; stop=True; print('op',op,'trial',trial,'poked: one crashed',a if isinstance(a,tuple) else '',b if isinstance(b,tuple) else ''); break
                d=np.nonzero(a!=b)[0]
                if len(d): bad+=1; stop=True; print('op',op,'trial',trial,'poked: diff at',[hex(LO+x) for x in d[:6]]); break
            if stop: break
    print('handler trials',tested,'problems',bad,'crashed in both (not compared):',both_err,'with globals set:',sum(poked.values()),'of which crashed in both:',perr)
elif mode=='vm':
    SAFE=[1,3,4,5,6,7,8,9,11,12,13,14,15,16,19,22,24,25,27,28,29,30,
          31,32,33,34,35,36,37,44,52,54,55,57,58,60,61,62,68,69,70,71,72,75]
    for trial in range(int(sys.argv[2]) if len(sys.argv)>2 else 200):
        r=random.Random(trial)
        words=[]
        while len(words)<200:
            op=r.choice(SAFE); w=op | (0x8000 if r.random()<0.2 else 0)
            words.append(w)
            nops={3:1,4:1,5:3,6:3,7:3,12:1,13:1,14:1,15:1,16:1,19:1,22:4,27:1,28:1,29:1,30:1,
                  31:1,52:4,54:1,55:2,61:3,62:3,68:3,69:1,70:1,71:1,72:1,75:1}.get(op,0)
            JMP={3,27,28,29,30,22,69,70,71,72}
            for k in range(nops): words.append(r.randrange(1,6) if op in JMP or (op==55 and k==1) else r.choice([r.randrange(0,4),r.randrange(0,65536)]))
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
