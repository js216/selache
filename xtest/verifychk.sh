#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# verifychk.sh -- compile cases with the allocator's self-check armed
# Copyright (c) 2026 Jakob Kastelic
#
# usage: verifychk.sh [dir-of-cases]
#    eg: verifychk.sh cases
#        verifychk.sh draft_cases
#
# `SELCC_VERIFY` makes the register allocator check its own claim.  The
# graph-colouring allocator, the default, has its colouring checked against
# liveness worked out separately, instruction by instruction, with delayed
# branches leaving after their slots: no instruction may write a register
# while another value in it is still wanted.  The linear allocator
# (SELCC_REGALLOC=linear) has its register map checked: the map it carries
# out of an instruction must be the map every successor expects, over the
# real CFG -- hardware-loop back edges included -- and each spill slot it
# reaches only where its value was given the slot.
#
# This needs no board, no expected answer and no second compiler: a
# violation is a compiler bug the moment it compiles.  It found the
# hardware-loop spill bug in one command, which had taken a 1700-line case
# and a two-stage reduction to corner.
set -u
# Globs list in the locale's collation order: name order, whatever it is.
export LC_ALL=C

HERE=$(cd "$(dirname "$0")" && pwd)
cd "$HERE" || exit 1
REL=${CARGO_TARGET_DIR:-$HERE/../target}/${SELACHE_PROFILE:-release}
DIR=${1:-cases}
FLAGS="-proc ${SEL_PROC:-ADSP-21565} -char-size-8 -DBAUD_DIV=${BAUD_DIV:-928} -I. -I../libsel/include"

n=0; bad=0
for c in "$DIR"/*.c; do
   [ -e "$c" ] || continue
   n=$((n + 1))
   err=$(SELCC_VERIFY=1 "$REL/selcc" $FLAGS -S -o /dev/null "$c" 2>&1) && continue
   # Only a map violation is this tool's business; a case that simply does
   # not compile is the build's problem and is reported as such elsewhere.
   case $err in
      *"register map disagrees"*|*"colours collide"*|*"outside its stretch"*)
         bad=$((bad + 1))
         echo "VIOLATION $c"
         echo "$err" | grep -A2 "register map disagrees\|colours collide\|outside its stretch" | sed 's/^/   /'
         ;;
   esac
done
echo "verifychk: $n cases, $bad register allocation violations"
[ "$bad" -eq 0 ]
