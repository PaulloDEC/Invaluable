"""Checks that invaluable.exe (src/host/stub.c) has inv_room covering 0x400000-0x216D000."""
import sys
import pefile

pe = pefile.PE(sys.argv[1])
base = pe.OPTIONAL_HEADER.ImageBase
for s in pe.sections:
    print("%-8s 0x%08X-0x%08X" % (s.Name.rstrip(b"\0").decode(), base + s.VirtualAddress,
                                  base + s.VirtualAddress + s.Misc_VirtualSize))
room = None
for e in pe.DIRECTORY_ENTRY_EXPORT.symbols:
    if e.name == b"inv_room":
        room = base + e.address
size = 0x1E00000
print("inv_room at 0x%08X-0x%08X" % (room or 0, (room or 0) + size))
if room is None or room > 0x400000 or room + size < 0x216D000:
    sys.exit("inv_room does not cover 0x400000-0x216D000")
