"""Map string references to the code that uses them, then print the strings in
code-address order so object-file (module) boundaries become visible."""
import sys, re, pefile, capstone, struct, bisect

pe = pefile.PE(sys.argv[1])
ib = pe.OPTIONAL_HEADER.ImageBase
text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
tbase = ib + text.VirtualAddress
code = text.get_data()[: text.Misc_VirtualSize]

strings = {}
for s in pe.sections:
    if s.Name.startswith(b".text"):
        continue
    d = s.get_data()
    for m in re.finditer(rb"[\x20-\x7e\t\r\n]{5,}\x00", d):
        strings[ib + s.VirtualAddress + m.start()] = m.group()[:-1].decode(errors="replace").strip()

# function starts from direct call targets
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.skipdata = True
starts = set()
refs = []
for ins in md.disasm(code, tbase):
    if ins.mnemonic == "call" and ins.op_str.startswith("0x"):
        t = int(ins.op_str, 16)
        if tbase <= t < tbase + len(code):
            starts.add(t)
    for m in re.finditer(r"0x[0-9a-f]{6,8}", ins.op_str):
        v = int(m.group(), 16)
        if v in strings:
            refs.append((ins.address, v))
starts = sorted(starts)
last = None
for addr, v in sorted(refs):
    i = bisect.bisect_right(starts, addr) - 1
    f = starts[i] if i >= 0 else 0
    if f != last:
        print("\nFUNC %08x" % f)
        last = f
    print("   %08x  %s" % (addr, strings[v][:70]))
