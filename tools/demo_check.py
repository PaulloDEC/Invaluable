"""Invaluable demo-replay check (plan stage 4).

Plays the game's recorded demos with the original code and with the decompiled code,
records a fingerprint of the game state every tick, and reports whether the two runs match.
Only the Python standard library is needed.

usage (from the repository folder):
    python tools/demo_check.py "C:\\Games\\Expendable test"            # demo 30, hooks off vs on
    python tools/demo_check.py "C:\\Games\\Expendable test" --all      # all six playable demos
    python tools/demo_check.py "C:\\Games\\Expendable test" --selftest # check the checker itself
    python tools/demo_check.py "C:\\Games\\Expendable test" --demos 3 --repeat      # original twice
    python tools/demo_check.py "C:\\Games\\Expendable test" --demos 3 --off name1,name2
                                       # decompiled run with those hooks switched off

The game folder must contain Invaluable's smackw32.dll (see INSTALL.txt).
Each run plays the demo with no frame cap and quits by itself. Don't use the PC while it runs:
keyboard or mouse input, or switching windows, can change a run (the tool warns if it happens).
"""
import argparse
import os
import subprocess
import sys
import time

# Levels whose misc\game<N>.rec can be played. game0.rec also exists, but level 0 is CAVE1,
# a cut level whose files are not in the game, so it fails with "Missing File loadscr\CAVE.p16".
# 1 CITY1, 2 EVAC1, 3 ROOF1, 4 CITY3, 30 DEMO1 (the attract-mode demo), 31 DEMO2 (-timedemo).
DEMOS = [1, 2, 3, 4, 30, 31]


def extra_demos(folder):
    """Demos recorded with tools/record_demo.py: loose misc\\game<N>.rec files for other levels."""
    found = []
    try:
        for name in os.listdir(os.path.join(folder, "misc")):
            low = name.lower()
            if low.startswith("game") and low.endswith(".rec") and low[4:-4].isdigit():
                n = int(low[4:-4])
                if n not in DEMOS and n != 0:
                    found.append(n)
    except OSError:
        pass
    return sorted(found)


GAME_EXE = "go_start.exe"  # --host: invaluable.exe (port milestone 1)


def run_game(folder, demo, hooks, out_path, break_tick=None, timeout=1800, off="", extra_env=None):
    env = dict(os.environ)
    env.pop("INVALUABLE_DIFF", None)
    env.update(extra_env or {})
    env["INVALUABLE_HOOKS_OFF"] = off
    env["INVALUABLE_DEMO"] = str(demo)
    env["INVALUABLE_HOOKS"] = "1" if hooks else "0"
    env["INVALUABLE_FPLOG"] = out_path
    env.pop("INVALUABLE_BREAK", None)
    if break_tick is not None:
        env["INVALUABLE_BREAK"] = str(break_tick)
    if os.path.exists(out_path):
        os.remove(out_path)
    cfg = os.path.join(folder, "config.txt")
    cfg_before = os.path.getmtime(cfg) if os.path.exists(cfg) else None
    start = time.time()
    proc = subprocess.Popen([os.path.join(folder, GAME_EXE)], cwd=folder, env=env)
    try:
        proc.wait(timeout=timeout)
    except subprocess.TimeoutExpired:
        proc.kill()
        return None, "timed out after %d s" % timeout
    secs = time.time() - start
    if not os.path.exists(out_path):
        return None, "no fingerprint file (is Invaluable's smackw32.dll installed? see invaluable.log)"
    with open(out_path) as f:
        lines = [l.rstrip("\n") for l in f]
    # If the game rewrote config.txt, keep a copy so the two runs' copies can be compared.
    if os.path.exists(cfg) and os.path.getmtime(cfg) != cfg_before:
        with open(cfg, "rb") as f:
            open(out_path + ".config.txt", "wb").write(f.read())
    elif os.path.exists(out_path + ".config.txt"):
        os.remove(out_path + ".config.txt")
    notes = [l[2:] for l in lines if l.startswith("#")]
    lines = [l for l in lines if not l.startswith("#")]
    msg = "%d ticks in %.0f s" % (len(lines), secs)
    for n in notes:
        msg += "\n         WARNING: %s; the PC was used during this run, so a difference may not be real" % n
    if hooks and off:
        # make sure the DLL really switched off what it was asked to (invaluable.log's summary line)
        want = len([x for x in off.split(",") if x])
        try:
            import re
            got = None
            for l in open(os.path.join(folder, "invaluable.log"), errors="replace"):
                m = re.search(r"hooks: \d+ installed, (\d+) turned off", l)
                if m:
                    got = int(m.group(1))
            if got is not None and got < want:
                msg += "\n         WARNING: asked to switch off %d hooks but the DLL switched off %d (old DLL?)" % (want, got)
        except OSError:
            pass
    return lines, msg


def compare(a, b):
    """Returns None if identical, else (line number, line a, line b)."""
    for i, (x, y) in enumerate(zip(a, b)):
        if x != y:
            return i + 1, x, y
    if len(a) != len(b):
        i = min(len(a), len(b))
        return i + 1, a[i] if i < len(a) else "(end)", b[i] if i < len(b) else "(end)"
    return None


def describe(diff):
    n, x, y = diff
    fx = dict(p.split("=", 1) for p in x.split() if "=" in p)
    fy = dict(p.split("=", 1) for p in y.split() if "=" in p)
    fields = [k for k in fx if fx.get(k) != fy.get(k)] or ["length"]
    return ("first difference at line %d (fields: %s)\n      A: %s\n      B: %s"
            % (n, ", ".join(fields), x, y))


def one(folder, outdir, demo, label_a, kw_a, label_b, kw_b):
    pa = os.path.join(outdir, "demo%d_%s.txt" % (demo, label_a))
    pb = os.path.join(outdir, "demo%d_%s.txt" % (demo, label_b))
    print("demo %d:" % demo)
    a, msg = run_game(folder, demo, out_path=pa, **kw_a)
    print("  %-6s %s" % (label_a, msg))
    if a is None:
        return False
    b, msg = run_game(folder, demo, out_path=pb, **kw_b)
    print("  %-6s %s" % (label_b, msg))
    if b is None:
        return False
    if len(a) < 10:
        print("  FAIL: hardly any ticks recorded; the demo did not play")
        return False
    ca, cb = pa + ".config.txt", pb + ".config.txt"
    if os.path.exists(ca) or os.path.exists(cb):
        same = (os.path.exists(ca) and os.path.exists(cb)
                and open(ca, "rb").read() == open(cb, "rb").read())
        print("  config.txt: " + ("written identically by both runs" if same
                                  else "DIFFERENT between the runs (compare the .config.txt files)"))
        if not same:
            return False
    diff = compare(a, b)
    if diff is None:
        print("  MATCH: %d ticks identical" % len(a))
        return True
    print("  DIFFERENT: " + describe(diff))
    return False


def repo_commit():
    """The commit the local repository is at, read from .git directly (no git command needed,
    so it works with GitHub Desktop)."""
    git = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", ".git")
    try:
        head = open(os.path.join(git, "HEAD")).read().strip()
        if not head.startswith("ref: "):
            return head
        ref = head[5:]
        path = os.path.join(git, *ref.split("/"))
        if os.path.exists(path):
            return open(path).read().strip()
        for line in open(os.path.join(git, "packed-refs")):
            if line.strip().endswith(" " + ref):
                return line.split()[0]
    except OSError:
        pass
    return None


def log_build(folder):
    """Fallback for DLLs without a findable tag: the build line the DLL writes to invaluable.log
    (from the last time the game ran, so it may be stale)."""
    try:
        for line in open(os.path.join(folder, "invaluable.log"), errors="replace"):
            if "Invaluable hook DLL, build " in line:
                b = line.split("build ", 1)[1].strip()
                return b if b else None
    except OSError:
        pass
    return None


def dll_commit(folder):
    """The commit the installed smackw32.dll was built from (its embedded build tag)."""
    try:
        data = open(os.path.join(folder, "invaluable_core.dll" if GAME_EXE == "invaluable.exe" else "smackw32.dll"), "rb").read()
    except OSError:
        return None
    i = data.find(b"INVALUABLE_BUILD=")
    if i < 0:
        return log_build(folder)
    return data[i + 17:i + 57].split(b"\0")[0].decode("ascii", "replace")


def show_versions(folder):
    tools, dll = repo_commit(), dll_commit(folder)
    print("Tools: commit %s" % (tools[:7] if tools else "unknown (no .git folder found)"))
    if dll is None:
        print("DLL:   build unknown (built before version tags were added, or smackw32.dll not found)")
    elif dll == "local":
        print("DLL:   a local build (not from GitHub Actions)")
    else:
        print("DLL:   built from commit %s" % dll[:7])
    if tools and dll and dll not in ("local",):
        if dll == tools:
            print("       Same commit: tools and DLL are up to date with each other.")
        else:
            print("       WARNING: different commits. Every push builds a new DLL, so either the DLL")
            print("       is older than your pull (download the newest from Actions) or you haven't")
            print("       pulled the latest changes.")
    print()
    return tools, dll


def expand_hooks(folder, spec):
    """'a,b,c' or 'first..last' (a range of invaluable.ini hook names, in file order)."""
    names = []
    try:
        import re
        for line in open(os.path.join(folder, "invaluable.ini")):
            m = re.match(r"\s*([A-Za-z_][A-Za-z0-9_]*)\s*=", line)
            if m:
                names.append(m.group(1))
    except OSError:
        pass
    out = []
    for part in spec.split(","):
        part = part.strip()
        if ".." in part:
            a, b = part.split("..")
            if a not in names or b not in names:
                sys.exit("%s or %s is not in invaluable.ini" % (a, b))
            out += names[names.index(a):names.index(b) + 1]
        elif part:
            out.append(part)
    return out


def read_stubs(path):
    """Stub entries from a tools/find_stubs.py file: '0xADDR:K[:POP]' (comments after #)."""
    out = []
    for line in open(path):
        line = line.split("#", 1)[0].strip()
        if line:
            out.append(line)
    return out


def stub_bisect(folder, outdir, demo, stubs):
    """Find the stubs that change the game: those the logic depends on."""
    t0 = time.time()
    ref, msg = run_game(folder, demo, False, os.path.join(outdir, "stub_off.txt"))
    print("  original code: %s" % msg)
    if ref is None:
        return
    limit = max(120, int(4 * (time.time() - t0)))  # a stub can make the game wait forever
    runs = [0]

    def differs(group):
        runs[0] += 1
        lines, msg = run_game(folder, demo, True, os.path.join(outdir, "stub_on.txt"), timeout=limit,
                              extra_env={"INVALUABLE_STUB": ",".join(group)})
        if lines is None:
            print("    run failed: " + msg)
            return True
        return compare(ref, lines) is not None

    if differs([]):
        print("  It differs with no stubs at all: run the normal check first.")
        return
    if not differs(stubs):
        print("  MATCH with all %d stubs: the logic needs none of them." % len(stubs))
        print("  Done after %d runs." % runs[0])
        return
    culprits = []

    def search(group):
        if len(group) == 1:
            culprits.append(group[0])
            print("    needed: " + group[0])
            return
        half, other = group[:len(group) // 2], group[len(group) // 2:]
        a, b = differs(half), differs(other)
        if a:
            search(half)
        if b:
            search(other)
        if not a and not b:  # only together: keep both halves as a group
            print("    needed together: " + ",".join(group))
            culprits.extend(group)

    search(stubs)
    rest = [x for x in stubs if x not in culprits]
    print("  Done after %d runs. Stubs that change the game (%d): %s" % (runs[0], len(culprits), ",".join(culprits)))
    if differs(rest):
        print("  NOTE: the other %d stubs together still change the game (interaction); report this." % len(rest))
    else:
        print("  The other %d stubs together leave the game unchanged." % len(rest))


def bisect(folder, outdir, demo, candidates, base_off):
    """Find which of the candidate hooks make this demo differ, by switching halves off."""
    ref, msg = run_game(folder, demo, False, os.path.join(outdir, "bisect_off.txt"))
    print("  original code: %s" % msg)
    if ref is None:
        return
    runs = [0]

    def differs(on_set):
        off = [c for c in candidates if c not in on_set] + base_off
        runs[0] += 1
        lines, msg = run_game(folder, demo, True, os.path.join(outdir, "bisect_on.txt"), off=",".join(off))
        if lines is None:
            print("    run failed: " + msg)
            return True
        if "WARNING" in msg:
            print("    " + msg.split("\n", 1)[1].strip())
        return compare(ref, lines) is not None

    if differs([]):
        print("  It differs even with all %d of these hooks off, so the cause is elsewhere: another hook" % len(candidates))
        print("  (search a wider range), or the demo doesn't repeat exactly (check with --repeat).")
        return
    def narrow(group, keep):
        """Narrow group to the hooks that, together with the hooks in keep, make the demo differ."""
        while len(group) > 1:
            half, other = group[:len(group) // 2], group[len(group) // 2:]
            if differs(keep + half):
                group = half
            elif differs(keep + other):
                group = other
            else:
                # needs hooks from both halves: find one in the second with the first all on, then its partner
                print("    it needs hooks from both halves together; finding the pair")
                b = narrow(other, keep + half)
                return narrow(half, keep + b) + b
            print("    narrowed to %d: %s%s" % (len(group), ",".join(group[:4]), "..." if len(group) > 4 else ""))
        return group

    found = []
    while len(found) < 6:
        rest = [c for c in candidates if c not in found]
        if not differs(rest):
            break
        hit = narrow(rest, [])
        found += hit
        print("  FOUND: %s%s" % (" together with ".join(hit), " (both needed)" if len(hit) > 1 else ""))
    print("  Done after %d runs. Hooks that make demo %d differ: %s"
          % (runs[0], demo, ", ".join(found) if found else "none (it matches now)"))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("folder", help="game folder containing go_start.exe and Invaluable's smackw32.dll")
    ap.add_argument("--demos", default="30", help="comma-separated demo levels (default: 30, the attract-mode demo)")
    ap.add_argument("--all", action="store_true", help="all playable demos: 1, 2, 3, 4, 30, 31 and any recorded with record_demo.py")
    ap.add_argument("--repeat", action="store_true",
                    help="run the original code twice and compare (is this demo deterministic?)")
    ap.add_argument("--off", default="",
                    help="comma-separated hook names to switch off in the decompiled run (for narrowing down a difference)")
    ap.add_argument("--bisect", default="",
                    help="hook names (or first..last from invaluable.ini) to search for the cause of a difference")
    ap.add_argument("--any-dll", action="store_true",
                    help="run even if the DLL's commit cannot be confirmed or differs from the tools'")
    ap.add_argument("--diff", default="",
                    help="one hook name: run the original and the C version side by side in the game on each call "
                         "and report the first call where they leave different memory (see src/hook/diff.c)")
    ap.add_argument("--diff-from", type=int, default=0, help="with --diff: start checking at this demo tick")
    ap.add_argument("--diff-eax", action="store_true", help="with --diff: also compare the return value (eax)")
    ap.add_argument("--background", action="store_true",
                    help="run the game in a small corner window that never takes focus or input, so the PC "
                         "can be used meanwhile (needs dgVoodoo set to windowed)")
    ap.add_argument("--fast", action="store_true",
                    help="switch off drawing, sound and video in both runs (tools/stubs_safe.txt, port milestone 2): "
                         "about ten times quicker; checks the game logic only")
    ap.add_argument("--host", action="store_true",
                    help="run the game through invaluable.exe (which maps go_start.exe itself) instead of go_start.exe")
    ap.add_argument("--stub", default="",
                    help="file of functions to replace by stubs in the decompiled run (tools/stubs_level.txt; port milestone 2)")
    ap.add_argument("--stub-bisect", default="",
                    help="file of stubs: find which of them make the demo differ from the original")
    ap.add_argument("--selftest", action="store_true",
                    help="check the checker: hooks off twice must match, and a deliberate fault must be caught")
    args = ap.parse_args()

    folder = os.path.abspath(args.folder)
    global GAME_EXE
    if args.fast:
        os.environ["INVALUABLE_STUB"] = ",".join(read_stubs(os.path.join(os.path.dirname(os.path.abspath(__file__)), "stubs_safe.txt")))
    else:
        os.environ.pop("INVALUABLE_STUB", None)
    if args.background:
        os.environ["INVALUABLE_BACKGROUND"] = "1"
    else:
        os.environ.pop("INVALUABLE_BACKGROUND", None)
    if args.host:
        GAME_EXE = "invaluable.exe"
        if not os.path.exists(os.path.join(folder, GAME_EXE)):
            sys.exit("invaluable.exe not found in " + folder)
    if not os.path.exists(os.path.join(folder, "go_start.exe")):
        sys.exit("go_start.exe not found in " + folder)
    tools, dll = show_versions(folder)
    if not args.any_dll and (dll is None or (tools and dll not in ("local", tools))):
        print()
        print("STOPPED: this is not the DLL from the tools' commit (or its commit can't be read), so")
        print("the test may not be testing the latest code. Check the game folder path and copy in the")
        print("newest smackw32.dll from GitHub Actions, or add --any-dll to run anyway.")
        sys.exit(2)
    outdir = os.path.join(folder, "invaluable_test")
    os.makedirs(outdir, exist_ok=True)
    demos = DEMOS + extra_demos(folder) if args.all else [int(d) for d in args.demos.split(",")]

    ok = True
    if args.stub_bisect:
        stubs = read_stubs(args.stub_bisect)
        print("Searching %d stubs for what the game logic needs." % len(stubs))
        for demo in demos:
            print("demo %d:" % demo)
            stub_bisect(folder, outdir, demo, stubs)
        return
    if args.diff:
        for demo in demos:
            print("demo %d: checking %s against the original on every call from tick %d..." % (demo, args.diff, args.diff_from))
            lines, msg = run_game(folder, demo, True, os.path.join(outdir, "diff_on.txt"),
                                  extra_env={"INVALUABLE_DIFF": args.diff, "INVALUABLE_DIFF_FROM": str(args.diff_from),
                                             "INVALUABLE_DIFF_EAX": "1" if args.diff_eax else "0"})
            print("  " + msg)
            found = [l.rstrip() for l in open(os.path.join(folder, "invaluable.log"), errors="replace") if "diff:" in l]
            if not found:
                print("  invaluable.log has no diff lines (is the hook name right, and the DLL new enough?)")
            for l in found:
                print("  " + l[l.index("diff:"):])
        print()
        print("Please send the lines above (or invaluable.log).")
        return
    if args.bisect:
        cands = expand_hooks(folder, args.bisect)
        base_off = [x for x in args.off.split(",") if x]
        print("Searching %d hooks for the cause of each difference." % len(cands))
        for demo in demos:
            print("demo %d:" % demo)
            bisect(folder, outdir, demo, cands, base_off)
        return
    if args.selftest:
        demo = demos[0]
        print("Self-test 1: original code twice; the runs must match.")
        ok &= one(folder, outdir, demo, "off1", dict(hooks=False), "off2", dict(hooks=False))
        print("Self-test 2: deliberate fault at tick 500; the runs must differ.")
        caught = not one(folder, outdir, demo, "off", dict(hooks=False),
                         "fault", dict(hooks=False, break_tick=500))
        print("  " + ("OK: the fault was caught" if caught else "FAIL: the fault was NOT caught"))
        ok &= caught
    elif args.repeat:
        print("Comparing the original code with itself (off twice).")
        for demo in demos:
            ok &= one(folder, outdir, demo, "off1", dict(hooks=False), "off2", dict(hooks=False))
    else:
        print("Comparing original code (off) with decompiled code (on).")
        if args.off:
            print("Hooks switched off in the decompiled run: " + args.off)
        for demo in demos:
            on_kw = dict(hooks=True, off=args.off)
            if args.stub:
                on_kw["extra_env"] = {"INVALUABLE_STUB": ",".join(read_stubs(args.stub))}
            ok &= one(folder, outdir, demo, "off", dict(hooks=False), "on", on_kw)

    print()
    print("RESULT: " + ("PASS" if ok else "FAIL") + "   (fingerprints in %s)" % outdir)
    sys.exit(0 if ok else 1)


if __name__ == "__main__":
    main()
