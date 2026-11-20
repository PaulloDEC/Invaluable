"""Record a new reference demo for the demo check, using the game's own demo recorder.

usage: python tools/record_demo.py "<game folder>" <level number>

The game starts straight into the level with the original code (hooks off). Play normally;
press Esc to stop. The recording is saved as misc\\game<N>.rec in the game folder, and
demo_check.py --all then includes it. (The game itself always saves as misc\\game1.rec; this script renames it.) Afterwards this script replays the recording twice with
the original code to make sure it plays back the same way each time (a recording that doesn't
is no use as a reference); --no-check skips that.

Levels without a recording yet (the numbers the game uses):
  5 CITY2   7 ARCH1   8 ARCH2   9 SAND1  11 TREE2  12 TREE1  13 TREE3
 15 SNOW1  16 SNOW3  17 DAMP2  19 MARS1  20 SCUM1  21 SCUM2
"""
import argparse
import os
import subprocess
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import demo_check  # noqa: E402

LEVELS = {5: "CITY2", 7: "ARCH1", 8: "ARCH2", 9: "SAND1", 11: "TREE2", 12: "TREE1",
          13: "TREE3", 15: "SNOW1", 16: "SNOW3", 17: "DAMP2", 19: "MARS1", 20: "SCUM1",
          21: "SCUM2"}


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("folder")
    ap.add_argument("level", type=int)
    ap.add_argument("--no-check", action="store_true", help="skip the two playback runs")
    ap.add_argument("--overwrite", action="store_true", help="replace an existing recording")
    args = ap.parse_args()
    folder = os.path.abspath(args.folder)
    if args.level in demo_check.DEMOS:
        sys.exit("Level %d already has a recording in the game's archive." % args.level)
    if args.level not in LEVELS:
        sys.exit("Level %d is not a single-player level. Choose one of: %s"
                 % (args.level, ", ".join("%d %s" % kv for kv in LEVELS.items())))
    rec = os.path.join(folder, "misc", "game%d.rec" % args.level)
    if os.path.exists(rec) and not args.overwrite:
        sys.exit("%s already exists. Add --overwrite to record it again." % rec)

    print("Recording level %d (%s). Play normally; press Esc to stop." % (args.level, LEVELS[args.level]))
    env = dict(os.environ)
    for k in ("INVALUABLE_DEMO", "INVALUABLE_FPLOG", "INVALUABLE_BREAK", "INVALUABLE_HOOKS_OFF"):
        env.pop(k, None)
    env["INVALUABLE_RECORD"] = str(args.level)
    env["INVALUABLE_HOOKS"] = "0"
    # The game resets the level number to 1 just before saving, so every recording is written as
    # misc\game1.rec (the archive's own game1.rec is read first, so that file is otherwise unused).
    saved = os.path.join(folder, "misc", "game1.rec")
    before = os.path.getmtime(saved) if os.path.exists(saved) else None
    subprocess.call([os.path.join(folder, "go_start.exe")], cwd=folder, env=env)
    if not os.path.exists(saved) or os.path.getmtime(saved) == before:
        sys.exit("No recording was saved (see invaluable.log; is the newest smackw32.dll installed?)")
    if os.path.exists(rec):
        os.remove(rec)
    os.replace(saved, rec)
    print("Saved %s" % rec)

    if args.no_check:
        return
    print("\nChecking that it plays back the same way twice (original code; leave the PC alone)...")
    out = os.path.join(folder, "invaluable_test")
    os.makedirs(out, exist_ok=True)
    runs = []
    for i in (1, 2):
        lines, msg = demo_check.run_game(folder, args.level, False,
                                         os.path.join(out, "rec%d_check%d.txt" % (args.level, i)))
        print("  run %d: %s" % (i, msg))
        if lines is None:
            sys.exit("Playback failed.")
        runs.append(lines)
    diff = demo_check.compare(runs[0], runs[1])
    if diff is None:
        print("GOOD: %d ticks, identical both times. demo_check.py --all will include it." % len(runs[0]))
    else:
        print("PROBLEM: the two playbacks differ at tick %d, so this recording can't be used as a"
              " reference. Delete %s or record it again with --overwrite." % (diff[0], rec))


if __name__ == "__main__":
    main()
