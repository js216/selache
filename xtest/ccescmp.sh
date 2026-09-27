#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# ccescmp.sh -- judge selcc against cc21k on the board
# Copyright (c) 2026 Jakob Kastelic
#
# usage: ccescmp.sh <generator> [count] [seed]
#    eg: ccescmp.sh new_bflayout.py 30
#
# new_float, new_bflayout and new_spelling write cases the host cannot
# judge: float rounding, where a bitfield lands, and whether a typedef
# spells the same type as the plain one.  They carry `@expect 0x0` as a
# placeholder and are meant to be built by both compilers, run on the
# board, and the two answers compared.  This is that comparison.
#
# A case agreeing says selcc and cc21k produce the same result on the
# same silicon.  For bitfield layout that is an ABI statement: objects
# from the two compilers can only be linked together if they agree.
#
# The Makefile's CCES paths point at an install that is not here, so
# they are overridden below rather than edited; BOARD_BAUD_DIV has to be
# the board's in CFLAGS_TARGET too (928 where SCLK0 is 106.875 MHz), which
# the cces lane otherwise hardcodes to the eval board's 814.
set -u

GEN=${1:?usage: ccescmp.sh <generator> [count] [seed]}
COUNT=${2:-20}
SEED=${3:-$RANDOM}
V=${CCES_ROOT:-/opt/analog/cces/3.1.0}
WORK=$(mktemp -d)
trap 'rm -rf "$WORK"' EXIT

[ -x "$V/cc21k" ] || { echo "ccescmp: no cc21k under $V" >&2; exit 2; }

rm -rf draft_cases build/drafts
python3 "$GEN" "$COUNT" "$SEED" >/dev/null || exit 1
n=$(ls draft_cases/*.c 2>/dev/null | wc -l)
[ "$n" -gt 0 ] || { echo "ccescmp: $GEN wrote nothing" >&2; exit 1; }
echo "$GEN: $n cases, seed $SEED"

make drafts-sel SEL_PROC=ADSP-21565 BAUD_DIV=928 -j8 >/dev/null || exit 1
make drafts-cces -j8 \
   CC21K="$V/cc21k" EASM21K="$V/easm21k" \
   ELFLOADER="$V/elfloader" ELFAR="$V/elfar" \
   CFLAGS_TARGET="-proc ADSP-21569 -si-revision any -char-size-8 -swc \
-no-std-inc -DBOARD_BAUD_DIV=928U -I. -I../libsel/include" >/dev/null || exit 1

for lane in sel cces; do
   BOARD_BIN=${BOARD_BIN:-/tmp} bash sweep.sh "build/drafts/$lane" 60 \
      "$WORK/$lane.log" >/dev/null 2>&1
done

# A case whose answer is 0 passes against the placeholder and prints no
# `got=`; absence on both sides is agreement on zero, not missing data.
agree=0; zero=0; differ=0
for ldr in build/drafts/sel/*.0x*.ldr; do
   case=$(basename "$ldr" | sed 's/\.0x.*//')
   s=$(grep -E "^\[.*\] $case " "$WORK/sel.log.raw"  2>/dev/null | head -1 | grep -oE "got=0x[0-9a-f]+")
   c=$(grep -E "^\[.*\] $case " "$WORK/cces.log.raw" 2>/dev/null | head -1 | grep -oE "got=0x[0-9a-f]+")
   if [ -z "$s" ] && [ -z "$c" ]; then
      zero=$((zero + 1))
   elif [ "$s" = "$c" ]; then
      agree=$((agree + 1))
   else
      differ=$((differ + 1))
      printf '  DIFFER %s  sel=%-14s cces=%s\n' "$case" "${s:-0}" "${c:-0}"
   fi
done
echo "agree=$agree  both-zero=$zero  differ=$differ"
[ "$differ" -eq 0 ]
