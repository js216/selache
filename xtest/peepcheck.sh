#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# peepcheck.sh -- run a program past the peepholes and against them
# Copyright (c) 2026 Jakob Kastelic
#
# usage: peepcheck.sh <dir-of-cases> [pass]
#    eg: peepcheck.sh cases
#        peepcheck.sh draft_cases fallthrough_frame_reload
#
# Each post-regalloc peephole rewrites machine code under a correctness
# condition its own window has to establish, and two bugs have come out
# of one of them getting that window wrong -- the second cost most of a
# day to localise with a hand-rolled version of this flag.
#
# The oracle is the compiler against itself: the same source built with
# `SELCC_SKIP_PEEPHOLE` set and unset has to compute the same answer.
# That needs no host and no expected value, so it judges programs a host
# cannot -- float rounding, an int-to-float conversion past 24 bits --
# and it names the pass directly when given one.
#
# Only cases whose two builds differ are worth running; the rest are
# reported as `identical` and skipped.
set -u

SRC=${1:?usage: peepcheck.sh <dir-of-cases> [pass]}
PASS=${2:-all}
W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT

[ -d "$SRC" ] || { echo "peepcheck: no such directory: $SRC" >&2; exit 2; }
n=$(ls "$SRC"/*.c 2>/dev/null | wc -l)
[ "$n" -gt 0 ] || { echo "peepcheck: no cases in $SRC" >&2; exit 2; }
echo "peepcheck: $n cases, skipping $PASS"

build() {
   rm -rf build/sel
   env ${2:+SELCC_SKIP_PEEPHOLE=$2} \
      make sel SEL_PROC=ADSP-21565 BAUD_DIV=928 -j8 >/dev/null 2>&1
   mkdir -p "$1"
   cp build/sel/*.0x*.ldr "$1"/ 2>/dev/null
}

build "$W/on" ""
build "$W/off" "$PASS"

same=0; ident=0; differ=0
for lane in on off; do
   BOARD_BIN=${BOARD_BIN:-/tmp} bash sweep.sh "$W/$lane" 90 "$W/$lane.log" \
      >/dev/null 2>&1
done
for f in "$W"/on/*.ldr; do
   case=$(basename "$f" | sed 's/\.0x.*//')
   if cmp -s "$f" "$W/off/$(basename "$f")"; then
      ident=$((ident + 1))
      continue
   fi
   a=$(grep -E " $case " "$W/on.log.raw"  2>/dev/null | head -1 | grep -oE "got=0x[0-9a-f]+")
   b=$(grep -E " $case " "$W/off.log.raw" 2>/dev/null | head -1 | grep -oE "got=0x[0-9a-f]+")
   if [ "$a" = "$b" ]; then
      same=$((same + 1))
   else
      differ=$((differ + 1))
      printf '  DIFFER %s  with=%s without=%s\n' "$case" "${a:-0}" "${b:-0}"
   fi
done
echo "agree=$same  identical-code=$ident  differ=$differ"
[ "$differ" -eq 0 ]
