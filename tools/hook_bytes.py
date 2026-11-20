"""Print a ready-to-paste hooks_table.c line for a function in go_start.exe.

usage: python tools/hook_bytes.py path/to/go_start.exe <name> <hex address>
example: python tools/hook_bytes.py C:/Games/Expendable/go_start.exe hs_Load 0x424A60
"""
import sys
import pefile

exe, name, addr = sys.argv[1], sys.argv[2], int(sys.argv[3], 16)
pe = pefile.PE(exe, fast_load=True)
data = pe.get_data(addr - pe.OPTIONAL_HEADER.ImageBase, 8)
print('    { "%s", 0x%06X, (void *)%s, { %s } },' % (
    name, addr, name, ", ".join("0x%02X" % b for b in data)))
