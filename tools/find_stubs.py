"""Lists the original functions the decompiled code calls that look like presentation rather than
game logic (drawing, Direct3D/DirectDraw, sound, video, effects, HUD/debug text), with how to
stub each (return value, x87 return, stdcall argument bytes). Port milestone 2: demo_check.py
--stub runs demos with these replaced by stubs to find what the logic really needs.

usage: python3 tools/find_stubs.py > tools/stubs_level.txt
Output lines: 0xADDR:RET[:POP]   # name module status prototype
  RET = 0 (eax = 0), f (fldz: a float result of 0), v (void, nothing set)
  POP = bytes of arguments a __stdcall callee pops
"""
import csv
import glob
import os
import re

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.join(HERE, '..')
tracker = {int(r[0], 16): r for r in csv.reader(open(os.path.join(ROOT, 'tracker', 'functions.csv')))
           if r and r[0].startswith('0x')}

MODULES = {'rnd', 'd3d', 'fx', 'snd', 'vid', 'net', 'fe'}
NAME_HINTS = ('dd_', 'dbg_', 'txt_', 'tex_', 'hud_Draw', 'cd_', 'smk_', 'bink_', 'ff_', 'snd_', 'd3d_', 'vid_')
NOT_PRESENTATION = {
    0x464090,  # math_RoundToInt (in the fx address range, but maths)
    0x449470,  # vec_TransformByAngles (maths; fx_Spawn places shots with it)
    0x449690,  # mdl_GetVertex (model vertices: behaviours aim and place things with them)
    0x449650,  # model vertex (debris placement)
    0x447DC0,  # model vertex count
    0x444240,  # returns a value the behaviours test
    0x41C850,  # dbg_SwitchKeys (returns a value)
}

protos = {}
called = set()
for path in glob.glob(os.path.join(ROOT, 'src', 'game', '*.c')):
    s = open(path, errors='replace').read()
    for m in re.finditer(r'#define (\w+) \(\((.+?) \((__\w+) \*\)\((.*?)\)\)(0x[0-9A-Fa-f]+)\)', s):
        name, ret, conv, args, addr = m.groups()
        protos[int(addr, 16)] = (name, ret.strip(), conv, args)
        if re.search(r'\b%s\(' % re.escape(name), s[m.end():]):
            called.add(int(addr, 16))

for a in sorted(called):
    r = tracker.get(a)
    if not r or a in NOT_PRESENTATION or r[4] in ('verified', 'skip-crt', 'skip-thunk'):
        continue
    name, ret, conv, args = protos[a]
    if r[2] not in MODULES and not r[3].startswith(NAME_HINTS):
        continue
    kind = 'v' if ret == 'void' else 'f' if ret in ('float', 'float10', 'double') else '0'
    pop = ''
    if conv == '__stdcall':
        n = 0 if args.strip() in ('', 'void') else len([x for x in args.split(',') if x.strip()])
        pop = ':%d' % (4 * n)
    need = {'v': 1, '0': 5, 'f': 3}[kind] + (2 if pop else 0)
    if int(r[1] or 0) < need:
        continue  # too short to hold the stub (e.g. dbg_DrawText, a lone ret)
    print('0x%06X:%s%s   # %s %s %s %s(%s)' % (a, kind, pop, r[3], r[2], r[4], ret, args))
