#!/bin/sh
# Sets up a fresh Claude workspace for decompiling: game files, Ghidra project, emulator tools.
# usage: sh tools/dev/setup_session.sh /path/to/Expendable.zip
# Takes about 10-15 minutes (most of it Ghidra's analysis). Paths match the tools' defaults.
set -e
ZIP=${1:?give the path to Expendable.zip}
REPO=$(cd "$(dirname "$0")/../.." && pwd)
EXP=/home/claude/exp
mkdir -p $EXP/src $EXP/tools $EXP/logs /tmp/ctest

echo "== game files"
[ -f $EXP/src/go_start.exe ] || unzip -q "$ZIP" -d $EXP/src
md5sum $EXP/src/go_start.exe   # expected 04ffd86ca93679648640523d467b2298

echo "== Python and compiler tools"
pip install --break-system-packages -q unicorn capstone pefile pyelftools 2>/dev/null || true
which clang ld.lld java >/dev/null || sudo apt-get install -y -q clang lld openjdk-21-jdk-headless

echo "== Ghidra 11.4.2"
if [ ! -d $EXP/tools/ghidra_11.4.2_PUBLIC ]; then
  cd $EXP/tools
  gh release download Ghidra_11.4.2_build -R NationalSecurityAgency/ghidra -p '*.zip' -O ghidra.zip 2>/dev/null ||
    curl -sSL -o ghidra.zip https://github.com/NationalSecurityAgency/ghidra/releases/download/Ghidra_11.4.2_build/ghidra_11.4.2_PUBLIC_20250826.zip
  unzip -q ghidra.zip
fi
mkdir -p $EXP/tools/ghidra_scripts && cp $REPO/tools/ghidra_scripts/*.java $EXP/tools/ghidra_scripts/

echo "== Ghidra project (import, analysis, names, prototypes)"
cd $EXP
if [ ! -d ghidra_proj ]; then
  mkdir ghidra_proj
  tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless ghidra_proj Expendable -import src/go_start.exe \
    -scriptPath tools/ghidra_scripts \
    -postScript Stage1Setup.java -postScript Stage1Cleanup.java \
    -postScript NameScriptOps.java -postScript ApplyNames.java $REPO/tracker/names.tsv > logs/setup.log 2>&1
  tools/ghidra_11.4.2_PUBLIC/support/analyzeHeadless ghidra_proj Expendable -process go_start.exe -noanalysis \
    -scriptPath tools/ghidra_scripts -postScript SetFtol.java -postScript FixCdecl.java -postScript CommitParams.java -postScript SetFtol.java \
    -postScript FixCdecl.java -postScript RecommitFtolCallers.java -postScript SetReturnInt.java 0x41C7E0 0x41C820 0x419F00 0x434690 0x4338D0 0x47D020 \
    -postScript SetVarargs.java 0x47CC80:2 0x47D470:2 \
    -postScript SetParamCount.java 0x466070 4 0x457330 3 0x457180 1 0x45E290 1 0x464260 5 0x40AF30 3 > logs/commit.log 2>&1
fi
grep -h "committed" logs/commit.log || echo "check logs/setup.log and logs/commit.log"

echo "== emulator builds"
cd $REPO
sh tools/emu/build_scr.sh
echo "done"
