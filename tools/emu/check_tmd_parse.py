import sys,os,struct,random; sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
from emu import *
from elftools.elf.elffile import ELFFile
el=ELFFile(open(os.environ.get('RND_ELF','/tmp/ctest/rnd.elf'),'rb'))
mu.mem_map(0x38000000,0x100000)
for seg in el.iter_segments():
    if seg['p_type']=='PT_LOAD': mu.mem_write(seg['p_vaddr'],seg.data())
sym={s.name:s['st_value'] for s in el.get_section_by_name('.symtab').iter_symbols()}
ROOT=os.environ.get('GAME_DIR','/home/claude/exp/src')+'/'
files={f.upper():f for f in os.listdir(ROOT+'tmd')}
def res_hook(uc,addr,size,ud):
    sp=uc.reg_read(UC_X86_REG_ESP)
    ret,pname,flags,dest=struct.unpack('<4I',uc.mem_read(sp,16))
    name=bytes(uc.mem_read(pname,64)).split(b'\0')[0].decode().upper()
    data=open(ROOT+'tmd/'+files[name.split('\\')[1]],'rb').read()
    if flags&1==0:
        dest=ri(0x1B2F444); wi(0x1B2F444,dest+len(data))
    uc.mem_write(dest,data); wi(0x1E4AD9C,len(data)); wi(0x129787C,len(data))
    uc.reg_write(UC_X86_REG_EAX,dest); uc.reg_write(UC_X86_REG_ESP,sp+4); uc.reg_write(UC_X86_REG_EIP,ret)
mu.hook_add(UC_HOOK_CODE,res_hook,begin=0x409720,end=0x409720)
def spf_hook(uc,addr,size,ud):  # game sprintf: the CRT's float formatting isn't initialised in the emulator
    sp=uc.reg_read(UC_X86_REG_ESP)
    ret,buf,fmt=struct.unpack('<3I',uc.mem_read(sp,12))
    f=bytes(uc.mem_read(fmt,64)).split(b'\0')[0]
    if f==b'Extent %f':
        v=struct.unpack('<d',uc.mem_read(sp+12,8))[0]; uc.mem_write(buf,b'Extent %.6f\0'%v)
    else: uc.mem_write(buf,b'(sprintf)\0')
    uc.reg_write(UC_X86_REG_EAX,0); uc.reg_write(UC_X86_REG_ESP,sp+4); uc.reg_write(UC_X86_REG_EIP,ret)
mu.hook_add(UC_HOOK_CODE,spf_hook,begin=0x47CC80,end=0x47CC80)
names=sorted(files.values()); random.seed(3); sample=[n for n in names if n.upper().endswith('.TMD')]
bad=0;tot=0
HEAP=0x1297E60+0x100000
for fn in sample:
    res=[]
    for which in ('orig','mine'):
        wi(0x1B2F444,HEAP); wi(0x1297D20,0)
        mu.mem_write(0x4A3BA8,('TMD\\'+fn).encode()+b'\0')
        mu.mem_write(0x11F0540,b'\0'*0x40000)
        wf(0x1B2D320+4*7, 123.0)
        try:
            if which=='orig': call(0x449D30,0x4A3BA8,7,40)
            else: call(sym['mdl_ParseTMD'],0x4A3BA8,7,40)
        except Exception as e:
            res.append(('ERR',which+': '+str(e)+' at '+hex(mu.reg_read(UC_X86_REG_EIP)))); continue
        p=ri(0x1B2F620+4*7); end=ri(0x1B2F444)
        if not (HEAP<=p<=end<=HEAP+0x2000000):
            res.append(('ERR','no model (p=%x end=%x)'%(p,end))); continue
        res.append((bytes(mu.mem_read(p,end-p)), rf(0x1B2D320+28)[0], bytes(mu.mem_read(0x536AEC,24)), p, bytes(mu.mem_read(0x1D14420,24))))
    tot+=1
    errs=globals().setdefault('errs',[0]); errs[0]+= any(r[0]=='ERR' for r in res)
    if res[0]!=res[1]:
        bad+=1
        if bad<4:
            a,b=res
            print(fn, 'ERR' if a[0]=='ERR' or b[0]=='ERR' else '', a[0]=='ERR' and a or '', b[0]=='ERR' and b or '')
            if a[0]!='ERR' and b[0]!='ERR':
                print(' len',len(a[0]),len(b[0]),'ext',a[1],b[1],'hdr',a[2]==b[2],'ptr',hex(a[3]),hex(b[3]),a[4],b[4])
                for i in range(0,min(len(a[0]),len(b[0])),4):
                    if a[0][i:i+4]!=b[0][i:i+4]: print('  first diff at',hex(i),a[0][i:i+4].hex(),b[0][i:i+4].hex()); break
print('files',tot,'mismatch',bad,'runs with errors',errs[0])
