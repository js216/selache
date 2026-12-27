#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# optcheck.sh -- run a program with the optimiser and against it
# Copyright (c) 2026 Jakob Kastelic
#
# usage: optcheck.sh <dir-of-cases> [what]
#    eg: optcheck.sh cases
#        optcheck.sh draft_cases ir
#        optcheck.sh draft_cases fallthrough_frame_reload
#
#    what: peepholes (default) | ast | ir | all | the name of a single pass
#
# The oracle is the compiler against itself: the same source built with
# a pass withheld and with it running has to compute the same answer.
# That needs no host and no expected value, so it judges programs a host
# cannot -- a float division, an int-to-float conversion past 24
# significant bits -- and naming one pass says which one directly.
#
# Three layers can be withheld.  `SELCC_SKIP_PASSES` covers the AST
# optimizer and `SELCC_SKIP_IR_PASSES` the IR one, both of which already
# existed for `pass_bisect.sh` and `ir_bisect.sh`; those bisect a case
# already known to be wrong, which is the other half of the job.
# `SELCC_SKIP_PEEPHOLE` covers the post-regalloc peepholes and was added
# for this, after two bugs in one of them.
#
# Each of the three takes `all`, so this script names no pass of its own
# and cannot go stale when one is added.  The AST layer is where
# `fold_const_scalar_block_returns` const-evaluated a whole function
# body and got `sizeof` of a `long long` array twice the object.
#
# Only cases whose two builds differ are worth running; a case the pass
# leaves alone proves nothing and is counted apart.
set -u
# Globs list in the locale's collation order: name order, whatever it is.
export LC_ALL=C

SRC=${1:?usage: optcheck.sh <dir-of-cases> [what]}
WHAT=${2:-peepholes}
W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT

IR_PASSES=canonicalize_frame_indirect_accesses,constant_fold,cse_constant_loads,cse_pure_computations,dead_code_eliminate,detect_hardware_loops,elide_noop_hardware_loops,forward_stack_loads,propagate_copies,remove_unreferenced_labels,strength_reduce_constant_udivmod,strength_reduce_nonnegative_divisions

skip_ast=
skip_ir=
skip_peep=
case "$WHAT" in
   peepholes) skip_peep=all ;;
   ast)       skip_ast=all ;;
   ir)        skip_ir=all ;;
   all)       skip_ast=all; skip_ir=all; skip_peep=all ;;
   *)
      # A single name: an IR pass if selcc knows it as one, else a
      # peephole.  selcc reports an unknown IR name on stderr, which is
      # what tells the two apart.
      if [ -z "${IR_PASSES##*"$WHAT"*}" ]; then
         skip_ir=$WHAT
      else
         skip_peep=$WHAT
      fi
      ;;
esac

[ -d "$SRC" ] || { echo "optcheck: no such directory: $SRC" >&2; exit 2; }
mapfile -t CASES < <(find "$SRC" -name 'cctest_*.c' | LC_ALL=C sort)
n=${#CASES[@]}
[ "$n" -gt 0 ] || { echo "optcheck: no cases in $SRC" >&2; exit 2; }
echo "optcheck: $n cases in $SRC, withholding $WHAT"

# A case can fail to build in one lane and not the other: withholding the
# AST optimizer leaves the larger csmith functions past the 32768 virtual
# registers this target can encode.  Those are counted apart below, not
# read as a disagreement.
build() {
   rm -f build/sel/cctest_*.0x*.ldr
   env ${2:+SELCC_SKIP_PASSES="$2"} ${3:+SELCC_SKIP_IR_PASSES="$3"} \
       ${4:+SELCC_SKIP_PEEPHOLE="$4"} ./run.py build "${CASES[@]}" >/dev/null 2>&1
   mkdir -p "$1"
   cp build/sel/cctest_*.0x*.ldr "$1"/ 2>/dev/null
}

build "$W/with" "" "" ""
build "$W/without" "$skip_ast" "$skip_ir" "$skip_peep"

same=0; ident=0; differ=0; unbuilt=0
for f in "$W"/with/*.ldr; do
   case=$(basename "$f" | sed 's/\.0x.*//')
   # Built in one lane only: nothing to compare, and reading the absent
   # answer as a difference would bury the real ones.
   if ! ls "$W/without/$case".0x*.ldr >/dev/null 2>&1; then
      unbuilt=$((unbuilt + 1))
      continue
   fi
   if cmp -s "$f" "$W/without/$(basename "$f")"; then
      ident=$((ident + 1))
      continue
   fi
   a=$(python3 board.py "$f" | grep -oE "got=0x[0-9a-f]+")
   b=$(python3 board.py "$W/without/$(basename "$f")" | grep -oE "got=0x[0-9a-f]+")
   if [ "$a" = "$b" ]; then
      same=$((same + 1))
   else
      differ=$((differ + 1))
      printf '  DIFFER %s  with=%s without=%s\n' "$case" "${a:-0}" "${b:-0}"
   fi
done
echo "agree=$same  identical-code=$ident  one-lane-only=$unbuilt  differ=$differ"
[ "$differ" -eq 0 ]
