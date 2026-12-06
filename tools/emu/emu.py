import struct, pefile
from unicorn import *
from unicorn.x86_const import *
import os
EXE=os.environ.get('GO_START', '/home/claude/exp/src/go_start.exe')
pe=pefile.PE(EXE); img=pe.get_memory_mapped_image()
size=(pe.OPTIONAL_HEADER.SizeOfImage+0xfff)&~0xfff
mu=Uc(UC_ARCH_X86,UC_MODE_32)
mu.mem_map(0x400000,size); mu.mem_write(0x400000,img)
STK=0x30000000; mu.mem_map(STK-0x100000,0x100000)
RET=0x31000000; mu.mem_map(RET,0x1000); mu.mem_write(RET,b'\xf4')
SCR=0x32000000; mu.mem_map(SCR,0x100000)
# Stubs for imports the game calls through its IAT (stage 14): stdcall names with @N (the Miles
# sound library) return 0 and pop N bytes; a few no-argument Windows calls return 0. Others stay
# unresolved, so calling them still stops the run.
import re as _re
STUB=0x33000000; mu.mem_map(STUB,0x10000)
_k=0
for _e in pe.DIRECTORY_ENTRY_IMPORT:
    for _i in _e.imports:
        _n=(_i.name or b'').decode()
        _m=_re.search(r'@(\d+)$',_n)
        if _m: code=b'\x31\xc0\xc2'+struct.pack('<H',int(_m.group(1)))
        elif _n in ('GetTickCount','timeGetTime'): code=b'\x31\xc0\xc3'
        elif _n in ('SetCursor',): code=b'\x31\xc0\xc2\x04\x00'  # stdcall, 1 argument
        else: continue
        mu.mem_write(STUB+_k*8,code); mu.mem_write(_i.address,struct.pack('<I',STUB+_k*8)); _k+=1
def call(addr,*args):
    sp=STK-0x1000
    for a in reversed(args):
        sp-=4; mu.mem_write(sp,struct.pack('<I',a&0xffffffff))
    sp-=4; mu.mem_write(sp,struct.pack('<I',RET))
    mu.reg_write(UC_X86_REG_ESP,sp)
    mu.emu_start(addr,RET,count=50_000_000)
    return mu.reg_read(UC_X86_REG_EAX)
def rf(a,n=1): return list(struct.unpack('<%df'%n,mu.mem_read(a,4*n)))
def wf(a,*v): mu.mem_write(a,struct.pack('<%df'%len(v),*v))
def rh(a,n=1): return list(struct.unpack('<%dh'%n,mu.mem_read(a,2*n)))
def wh(a,*v): mu.mem_write(a,struct.pack('<%dh'%len(v),*v))
def ri(a): return struct.unpack('<i',mu.mem_read(a,4))[0]
def wi(a,v): mu.mem_write(a,struct.pack('<i',v))
def fbits(f): return struct.pack('<f',f)
def f32(x): return struct.unpack('<f',struct.pack('<f',x))[0]
def fval(f): return struct.unpack('<I',struct.pack('<f',f))[0]
