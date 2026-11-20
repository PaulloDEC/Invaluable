import os; exec(open(os.path.join(os.path.dirname(os.path.abspath(__file__)), 'check_tmd_parse.py')).read().split('names=sorted')[0])
names=sorted(f for f in files.values() if f.upper().endswith('.TMD'))
import sys
mode=sys.argv[1]; mut=len(sys.argv)>2
HEAP=0x1297E60+0x100000
bad=err=0
def snap():
    return (bytes(mu.mem_read(0x11F0540,0x20000)), bytes(mu.mem_read(0x1248FA0,4096)), bytes(mu.mem_read(0x1274400,12)),
            bytes(mu.mem_read(0x536AEC,24)), ri(0x1B2F444), bytes(mu.mem_read(HEAP,ri(0x1B2F444)-HEAP)) if ri(0x1B2F444)>=HEAP else b'',
            ri(0x1B31660+28), ri(0x1214F30))
for fn in names:
    res=[]
    for which in ('orig','mine'):
        wi(0x1B2F444,HEAP); wi(0x1297D20,0); mu.mem_write(0x11F0540,b'\0'*0x20000); mu.mem_write(0x1248FA0,b'\x77'*4096); mu.mem_write(0x1B31660+28,b'\0'*8); mu.mem_write(0x1B2F620+28,b'\0'*8)
        mu.mem_write(0x4A3BA8,('TMD\\'+fn).encode()+b'\0')
        try:
            if mode=='chrome':
                call(0x449D30,0x4A3BA8,7,40)   # original conversion first, as the game does
                mu.mem_write(0x4A3BA8,('TMD\\'+fn).encode()+b'\0')
                if which=='orig': call(0x44A9F0,0x4A3BA8,7)
                else: call(sym['mdl_ParseTMDChrome'],0x4A3BA8,8 if mut else 7)
            else:
                if which=='orig': call(0x44AE10,0x4A3BA8,7,40)
                else: call(sym['mdl_ParseTMDType2'],0x4A3BA8,8 if mut else 7,40)
            res.append(snap())
        except Exception as e:
            res.append(('ERR',which,str(e),hex(mu.reg_read(UC_X86_REG_EIP))))
    if any(r[0]=='ERR' for r in res): err+=1; 
    if res[0]!=res[1]:
        bad+=1
        if bad<0: print(fn,[r[:4] if r[0]=='ERR' else [i for i in range(len(r)) if r[i]!=res[1-res.index(r)][i]] for r in res])
print(mode,'files',len(names),'mismatch',bad,'errors',err)
