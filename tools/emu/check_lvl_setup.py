import sys,os,struct,random; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import numpy as np
from emu import *
from elftools.elf.elffile import ELFFile
el=ELFFile(open(os.environ.get('LVL_ELF','/tmp/ctest/lvl.elf'),'rb'))
mu.mem_map(0x38000000,0x100000)
for seg in el.iter_segments():
    if seg['p_type']=='PT_LOAD': mu.mem_write(seg['p_vaddr'],seg.data())
sym={s.name:s['st_value'] for s in el.get_section_by_name('.symtab').iter_symbols()}
SPECIAL=[8,0x15,0xb,0xd,0x10,0x17,0x18,0x1a,0x1b,0x1c,0x20,0x2a,0x2b,0x2c,0x2d,0x2e,0x30,0x32,0x33,100,0x66]
lst1=[x for x in struct.unpack('<200i',mu.mem_read(0x4A2088,800))]; lst1=lst1[:lst1.index(0xff)] if 0xff in lst1 else lst1
lst2=[x for x in struct.unpack('<200i',mu.mem_read(0x4A2158,800))]; lst2=lst2[:lst2.index(0xff)] if 0xff in lst2 else lst2
print('state-block types',lst1[:30]); print('second list',lst2[:30])
anim_tab=struct.unpack('<400I',mu.mem_read(0x48D818,1600)); ANIMS=[i for i,v in enumerate(anim_tab) if 0x400000<=v<0x2170000][:200]
print('valid animation slots',len(ANIMS))
LO,HI=0x400000,0x400000+size
def snapshot(): return np.frombuffer(bytes(mu.mem_read(LO,HI-LO)),dtype=np.uint8).copy()
def setup(seed,nobj,flag4):
    r=random.Random(seed)
    ntypes=40
    for t in range(ntypes):
        d=bytearray(r.randbytes(0x44))
        tid=r.choice(SPECIAL+lst1[:10]+[r.randrange(0,120)])
        d[0:2]=struct.pack('<h',tid)
        d[0x26:0x28]=struct.pack('<h',r.choice([0,0,1,5]))
        d[0x08:0x0A]=struct.pack('<h',r.choice([-1]+ANIMS))
        mu.mem_write(0x1BB7A60+t*0x44,bytes(d))
    for i in range(nobj):
        d=bytearray(r.randbytes(0x48))
        d[0x24:0x26]=struct.pack('<h',r.randrange(ntypes))
        d[0x2A:0x2C]=struct.pack('<h',r.choice([-1,-1,r.randrange(0,50)]))
        d[0x28:0x2A]=struct.pack('<h',r.choice([-1,r.randrange(0,20)]))
        fl=struct.unpack('<H',d[0x2C:0x2E])[0]
        if not flag4: fl&=~4
        d[0x2C:0x2E]=struct.pack('<H',fl)
        for k in (0,4,8): d[k:k+4]=struct.pack('<f',r.uniform(-5000,5000))
        mu.mem_write(0x1B358E0+i*0x48,bytes(d))
    wi(0x1C0A16C,nobj)
    mu.mem_write(0x1C6EA80,r.randbytes(0x400))
    mu.mem_write(0x1BC88A0,r.randbytes(0x400))
results={}
base=None
bad=0
for seed in range(int(sys.argv[1]) if len(sys.argv)>1 else 20):
    nobj=random.Random(seed).randrange(20,200)
    outs=[]
    for which in ('orig','mine'):
        if base is None: base=snapshot()
        mu.mem_write(LO,base.tobytes())
        setup(seed,nobj,False)
        wi(0x1EE2ECC,seed*7)
        try:
            call(0x430640 if which=='orig' else sym['lvl_Setup'])
            outs.append(snapshot())
        except Exception as e:
            outs.append(('ERR',which,str(e),hex(mu.reg_read(UC_X86_REG_EIP))))
    a,b=outs
    if isinstance(a,tuple) or isinstance(b,tuple):
        print(seed,'ERR',a if isinstance(a,tuple) else '',b if isinstance(b,tuple) else ''); bad+=1; continue
    d=np.nonzero(a!=b)[0]
    if len(d):
        bad+=1
        print(seed,'objs',nobj,'diff bytes',len(d),'first at',[hex(LO+x) for x in d[:8]])
        x=d[0]; print('   orig',a[x-8:x+8].tobytes().hex(),'\n   mine',b[x-8:x+8].tobytes().hex())
print('seeds with problems',bad)
