"""Rough function census of a PE32 .text section: linear sweep with capstone,
collect direct call targets, and report counts / size distribution."""
import sys, pefile, capstone, collections, bisect

pe = pefile.PE(sys.argv[1])
text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
base = pe.OPTIONAL_HEADER.ImageBase + text.VirtualAddress
code = text.get_data()[: text.Misc_VirtualSize]
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.skipdata = True

calls = collections.Counter()
imports = {}
for imp in pe.DIRECTORY_ENTRY_IMPORT:
    for i in imp.imports:
        imports[i.address] = (imp.dll.decode(), i.name.decode() if i.name else "#%d" % i.ordinal)
icalls = collections.Counter()
fp = collections.Counter()
n = 0
for ins in md.disasm(code, base):
    n += 1
    if ins.mnemonic == "call":
        op = ins.op_str
        if op.startswith("0x"):
            t = int(op, 16)
            if base <= t < base + len(code):
                calls[t] += 1
        elif op.startswith("dword ptr [0x"):
            a = int(op[11:-1], 16)
            if a in imports:
                icalls[imports[a]] += 1
    if ins.mnemonic.startswith("f"):
        fp[ins.mnemonic] += 1

starts = sorted(calls)
sizes = [b - a for a, b in zip(starts, starts[1:] + [base + len(code)])]
print("instructions:", n)
print("distinct direct-call targets (≈functions):", len(starts))
print("size buckets:", collections.Counter(
    "<64" if s < 64 else "<256" if s < 256 else "<1K" if s < 1024 else "<4K" if s < 4096 else ">=4K" for s in sizes))
big = sorted(zip(sizes, starts), reverse=True)[:15]
print("largest:", [(hex(a), s) for s, a in big])
print("x87 instructions:", sum(fp.values()))
print("import call sites by DLL:", collections.Counter(d for (d, _), c in icalls.items() for _ in range(c)))
crt_guess = [a for a in starts if a >= base + int(sys.argv[2], 16)] if len(sys.argv) > 2 else []
if crt_guess:
    print("targets at/after", sys.argv[2], ":", len(crt_guess))
