"""Check that the built smackw32.dll is 32-bit and exports exactly the decorated names
go_start.exe imports. Used by the GitHub Actions build; exits non-zero on any problem.

usage: python tools/check_exports.py build/Release/smackw32.dll
"""
import sys
import pefile

REQUIRED = {
    "_SmackSoundUseMSS@4", "_SmackUseMMX@4", "_SmackOpen@12", "_SmackWait@4",
    "_SmackVolumePan@16", "_SmackClose@4", "_SmackToBuffer@28", "_SmackDoFrame@4",
    "_SmackNextFrame@4",
}

pe = pefile.PE(sys.argv[1])
ok = True
if pe.FILE_HEADER.Machine != 0x14C:
    print("ERROR: DLL is not 32-bit x86 (machine 0x%X)" % pe.FILE_HEADER.Machine)
    ok = False
names = {e.name.decode() for e in pe.DIRECTORY_ENTRY_EXPORT.symbols if e.name}
missing = REQUIRED - names
if missing:
    print("ERROR: missing exports:", ", ".join(sorted(missing)))
    print("       found:", ", ".join(sorted(names)))
    ok = False
imports = [i.dll.decode().lower() for i in getattr(pe, "DIRECTORY_ENTRY_IMPORT", [])]
bad = [d for d in imports if d.startswith(("vcruntime", "msvcp", "api-ms-win-crt"))]
if bad:
    print("ERROR: DLL depends on the Visual C++ runtime (build with the static runtime):", bad)
    ok = False
print("exports OK" if ok else "export check FAILED")
sys.exit(0 if ok else 1)
