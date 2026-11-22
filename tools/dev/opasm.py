import sys,json,pefile
from capstone import *
p=pefile.PE(__import__('os').environ.get('GO_START','/home/claude/exp/src/go_start.exe'));d=p.get_memory_mapped_image()
md=Cs(CS_ARCH_X86,CS_MODE_32)
j=json.load(open(''+__import__('os').path.dirname(__import__('os').path.abspath(__file__))+'/../../tracker/script_opcodes.json'))
import csv
sizes={int(r['address'],16):int(r['size']) for r in csv.DictReader(open(''+__import__('os').path.dirname(__import__('os').path.abspath(__file__))+'/../../tracker/functions.csv'))}
R={'0x1bb6e44':'STATE','0x1b89154':'OBJ','0x1b358cc':'PC','0x1bc0260':'YIELD','0x1bc028c':'OPFLAG'}
lo,hi=int(sys.argv[1]),int(sys.argv[2])
done=set()
for k in sorted(j,key=int):
    op=int(k)
    if not lo<=op<=hi: continue
    a=int(j[k],16)
    ops=[o for o in j if j[o]==j[k]]
    if a in done: continue
    done.add(a)
    print('== op %s at %s (%d bytes)'%(','.join(sorted(ops,key=int)),hex(a),sizes.get(a,0)))
    for i in md.disasm(d[a-0x400000:a-0x400000+sizes.get(a,64)],a):
        s='%s %s'%(i.mnemonic,i.op_str)
        for x,y in R.items(): s=s.replace(x,y)
        if i.mnemonic=='nop': continue
        print('    %x  %s'%(i.address,s))
