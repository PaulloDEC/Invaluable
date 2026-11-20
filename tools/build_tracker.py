"""Build tracker/functions.csv from the Ghidra export (tracker_raw.tsv) plus a
pointer-table scan and a SIMD-instruction scan of go_start.exe.

usage: python -I build_tracker.py go_start.exe tracker_raw.tsv out.csv
"""
import csv, struct, sys, collections, os
import pefile, capstone

exe, raw, out = sys.argv[1:4]
pe = pefile.PE(exe)
IB = pe.OPTIONAL_HEADER.ImageBase
text = [s for s in pe.sections if s.Name.startswith(b".text")][0]
TBASE = IB + text.VirtualAddress
CODE = text.get_data()
GAME_HI = 0x47CC20  # MSVC runtime starts at __fpmath

# First-cut module map (plan, Findings). (lo, hi, prefix, description)
MODULES = [
    (0x401000, 0x404130, "math", "vectors, matrices, angle rotation (sin/cos tables), 3DNow! variants"),
    (0x404130, 0x40DB20, "core", "CPU test, BDF archive, DirectDraw set-up, textures, files, config, font, random table"),
    (0x40DB20, 0x40E040, "input", "DirectInput set-up and force feedback"),
    (0x40E040, 0x424000, "game", "map queries, objects, lighting, HUD, debug displays, level state"),
    (0x424000, 0x42E000, "fe", "frontend: hiscores, saves, timedemo, attract, credits, menus"),
    (0x42E000, 0x42EBA0, "sys", "registry settings and DirectInput devices"),
    (0x42EBA0, 0x43FEB0, "lvl", "level loading and set-up, object AI helpers, script interpreter loop"),
    (0x43FEB0, 0x4421E0, "app", "WinMain, window procedure, message pump, config.txt reader"),
    (0x4421E0, 0x4537F0, "rnd", "world, terrain and model rendering, TMD models"),
    (0x4537F0, 0x4538E0, "input", "DirectInput mouse"),
    (0x4538E0, 0x456000, "net", "DirectPlay networking"),
    (0x456000, 0x45D290, "d3d", "Direct3D back end"),
    (0x45D290, 0x460320, "snd", "Miles audio, EAX, sound bank, CD/WAV music"),
    (0x460320, 0x464260, "fx", "effects and particles (provisional)"),
    (0x464260, 0x4654D0, "vid", "Smacker video walls and Bink FMV"),
    (0x4654D0, 0x46F1A0, "flow", "restart/continue screens and large unnamed routines (provisional)"),
    (0x46F1A0, 0x47B870, "scr", "script VM opcode handlers and helpers"),
    (0x47B870, GAME_HI, "lib", "import thunks and DirectInput data tables"),
]

def module_of(ea):
    if ea >= GAME_HI:
        return "crt"
    for lo, hi, p, _ in MODULES:
        if lo <= ea < hi:
            return p
    return "?"

# pointer tables in data sections
KNOWN_TABLES = {0x49D020: ("objBehaviour", 273), 0x4A3C04: ("table42", 42)}
table_of = collections.defaultdict(set)
for start, (nm, n) in KNOWN_TABLES.items():
    for v in struct.unpack("<%dI" % n, pe.get_data(start - IB, 4 * n)):
        table_of[v].add(nm)
for s in pe.sections:
    if s.Name.startswith(b".text"):
        continue
    d = s.get_data()
    for i in range(0, len(d) - 3, 4):
        v = struct.unpack_from("<I", d, i)[0]
        if 0x401000 <= v < GAME_HI and not table_of[v]:
            table_of[v].add("dataptr")

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)

# functions whose address appears as an immediate operand in game code (e.g. a callback
# stored into an object at spawn time) - these are reached through runtime pointers
import re
_entries = {int(r["entry"], 16) for r in csv.DictReader(open(raw), delimiter="\t")}
_mdl = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
_mdl.skipdata = True
codeptr = set()
for ins in _mdl.disasm(CODE[:GAME_HI - TBASE], TBASE):
    if ins.mnemonic == "call" or ins.mnemonic.startswith("j"):
        continue
    for m in re.finditer(r"0x[0-9a-f]{6}\b", ins.op_str):
        v = int(m.group(), 16)
        if v in _entries:
            codeptr.add(v)

# script VM opcode handlers (table built at runtime by scr_InitOpcodeTable, 0x47A780)
import json, os
script_ops = collections.defaultdict(list)
_ops = os.path.join(os.path.dirname(out), "script_opcodes.json")
if os.path.exists(_ops):
    for k, v in json.load(open(_ops)).items():
        script_ops[int(v, 16)].append(int(k))

SSE_PREFIX = ("movaps", "movups", "addps", "mulps", "subps", "divps", "shufps", "rsqrtps", "rcpps",
              "sqrtps", "maxps", "minps", "cmpps", "movss", "addss", "mulss", "xorps", "andps", "movhlps", "movlhps")
def simd_kind(ea, size):
    off = ea - TBASE
    blob = CODE[off:off + size]
    kinds = set()
    for ins in md.disasm(blob, ea):
        m = ins.mnemonic
        if m == "femms" or m.startswith("pf") or m in ("pi2fd", "pf2id", "pavgusb", "pmulhrw", "prefetch"):
            kinds.add("3DNOW")
        elif m in SSE_PREFIX:
            kinds.add("SSE")
        elif m == "emms" or (m.startswith("p") and ins.op_str.startswith("mm")):
            kinds.add("MMX")
    return kinds

rows = list(csv.DictReader(open(raw), delimiter="\t"))

# progress already recorded in an existing tracker is kept when it is rebuilt
PROGRESS = ("decompiled", "hooked", "verified")
MANUAL_TAGS = ("VIEW", "TIME", "INPUT", "RSTATE")
previous = {}
if os.path.exists(out):
    for o in csv.DictReader(open(out)):
        previous[int(o["address"], 16)] = o

# confidence and evidence for hand-assigned names
name_info = {}
_nf = os.path.join(os.path.dirname(out), "names.tsv")
if os.path.exists(_nf):
    for line in open(_nf):
        if line.startswith("#") or not line.strip():
            continue
        p = line.rstrip("\n").split("\t")
        name_info[int(p[0], 16)] = (p[2] if len(p) > 2 else "", p[3] if len(p) > 3 else "")
outrows = []
for r in rows:
    ea = int(r["entry"], 16)
    size = int(r["size"])
    name = r["name"]
    mod = module_of(ea)
    imports = r["imports"].split()
    tags = set()
    if mod == "crt":
        status = "skip-crt"
    elif name.startswith(("Ordinal_", "Direct")) or (size <= 6 and imports):
        status = "skip-thunk"
    elif name.startswith(("FUN_", "LAB_", "thunk_", "caseD_", "switchD_")):
        status = "unknown"
    else:
        status = "named"
    if mod not in ("crt",) and status != "skip-thunk":
        tags |= simd_kind(ea, size)
        if any(i.startswith("_AIL_") or i.startswith("_Smack") or i.startswith("_Bink") for i in imports):
            tags.add("MEDIA")
        if "timeGetTime" in imports or "GetTickCount" in imports:
            tags.add("TIME")
        if "DirectInputCreateA" in imports:
            tags.add("INPUT")
    prev = previous.get(ea)
    if prev:
        if prev["status"] in PROGRESS:
            status = prev["status"]
        tags |= {t for t in prev["tags"].split() if t in MANUAL_TAGS}
    outrows.append({
        "address": "0x%06X" % ea,
        "size": size,
        "module": mod,
        "name": name,
        "status": status,
        "tags": " ".join(sorted(tags)),
        "table": " ".join(sorted(table_of.get(ea, set()) | ({"codeptr"} if ea in codeptr else set())
                                 | ({"scriptop"} if ea in script_ops else set()))),
        "callers": r["callers"],
        "callees": r["callees"],
        "imports": " ".join(imports),
        "strings": r["strings"],
        "notes": ("script opcodes " + ",".join(map(str, sorted(script_ops[ea])))) if ea in script_ops
                 else ("[%s] %s" % name_info[ea]).strip() if ea in name_info else "",
    })

with open(out, "w", newline="") as f:
    w = csv.DictWriter(f, fieldnames=list(outrows[0].keys()))
    w.writeheader()
    w.writerows(outrows)

# summary
game = [o for o in outrows if o["module"] != "crt" and o["status"] != "skip-thunk"]
print("total functions:", len(outrows))
print("game functions:", len(game), " bytes:", sum(o["size"] for o in game))
print("runtime:", sum(o["module"] == "crt" for o in outrows), " thunks:", sum(o["status"] == "skip-thunk" for o in outrows))
print("by module:", collections.Counter(o["module"] for o in game))
print("never called directly and not in a table:",
      sum(1 for o in game if o["callers"] == "0" and not o["table"]))
print("in objBehaviour table:", sum("objBehaviour" in o["table"] for o in game),
      " table42:", sum("table42" in o["table"] for o in game),
      " other data ptr:", sum("dataptr" in o["table"] for o in game))
print("script opcode handlers:", sum("scriptop" in o["table"] for o in game),
      " bytes:", sum(o["size"] for o in game if "scriptop" in o["table"]))
structural = ("scr_op", "objb_", "t42_")
meaningful = [o for o in game if o["status"] == "named" and not o["name"].startswith(structural)]
print("meaningful names:", len(meaningful), "of", sum(1 for o in game if "scriptop" not in o["table"]),
      "non-script game functions;", "by confidence:",
      collections.Counter(o["notes"][1:o["notes"].find("]")] if o["notes"].startswith("[") else "unrated" for o in meaningful))
print("structural names (scr_op/objb_/t42_):", sum(1 for o in game if o["name"].startswith(structural)))
print("SIMD:", collections.Counter(t for o in game for t in o["tags"].split() if t in ("3DNOW", "SSE", "MMX")))
sizes = sorted((o["size"] for o in game), reverse=True)
print("size >4KB:", sum(s > 4096 for s in sizes), " 1-4KB:", sum(1024 < s <= 4096 for s in sizes),
      " 256B-1KB:", sum(256 < s <= 1024 for s in sizes), " <=256B:", sum(s <= 256 for s in sizes))
