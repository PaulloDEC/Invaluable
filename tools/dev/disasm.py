import sys,pefile,struct
from capstone import *
p=pefile.PE(__import__('os').environ.get('GO_START','/home/claude/exp/src/go_start.exe'));d=p.get_memory_mapped_image()
md=Cs(CS_ARCH_X86,CS_MODE_32)
for a in sys.argv[1:]:
    addr,n=a.split(':') if ':' in a else (a,'64')
    addr=int(addr,16);n=int(n)
    print('==',hex(addr))
    for i in md.disasm(d[addr-0x400000:addr-0x400000+n],addr):
        print(' ',hex(i.address),i.mnemonic,i.op_str)
