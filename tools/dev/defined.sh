#!/bin/sh
# Lists the functions already implemented in C (g2c2.py calls these directly).
cd "$(dirname "$0")/../.."
grep -ho "^[a-zA-Z_][a-zA-Z0-9_ \*]* \**\([a-z][a-zA-Z0-9_]*\)(" src/game/*.c | sed 's/.*[ \*]\([a-zA-Z_0-9]*\)($/\1/' | sort -u
