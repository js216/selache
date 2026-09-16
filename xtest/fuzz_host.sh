#!/bin/bash
# SPDX-License-Identifier: BSD-3-Clause
# fuzz_host.sh -- host half of the csmith fuzz harness: make cases, ship them
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_host.sh [-s SEED] [-n INDEX] [-1] [-b BOARD] [-p PROFILE]
#
#   -s SEED    master seed (default: random, and always printed)
#   -n INDEX   start at this case index rather than 0
#   -1         run exactly one case and exit (with -s/-n, reproduces one)
#   -b BOARD   board address (default 192.168.0.104, or $BOARD)
#   -p PROFILE pin the csmith profile instead of cycling the three
#
# Runs forever.  Each case is generated from a seed derived from the master
# seed and the case index, so the whole run is reproducible from the one
# number printed at the top: rerun with the same -s and you get the same
# cases in the same order, and -s SEED -n INDEX -1 re-runs a single one.
#
# Per case: csmith generates it, gcc and clang must agree on what it returns
# (with UBSan clean, which is what rejects the undefined ones), selcc builds
# it for the part, it goes to the board's fuzz_board.sh, and the board's
# answer must match the hosts'.
#
# Stops at the first failure of any kind and keeps everything needed to work
# on it -- source, assembly, objects, boot stream and a repro line -- under
# build/fuzz/failed/<stem>/.

set -u

cd "$(dirname "$0")" || exit 2

BOARD=${BOARD:-192.168.0.104}
PROFILE=
ONE=0
INDEX=0
SEED=

while getopts "s:n:1b:p:h" opt; do
   case $opt in
      s) SEED=$OPTARG ;;
      n) INDEX=$OPTARG ;;
      1) ONE=1 ;;
      b) BOARD=$OPTARG ;;
      p) PROFILE=$OPTARG ;;
      h) sed -n '3,25p' "$0"; exit 0 ;;
      *) exit 2 ;;
   esac
done

: "${SEED:=$(( $(od -An -N4 -tu4 < /dev/urandom) ))}"

SPOOL=${SPOOL:-/tmp/fuzz}
SEL_PROC=${SEL_PROC:-ADSP-21565}
BAUD_DIV=${BAUD_DIV:-928}
# A selcc bug on a pathological declaration has twice eaten the machine's
# memory before it faulted.  6 GB is far more than any real case needs.
SELCC_VM_KB=${SELCC_VM_KB:-6291456}

WORK=build/fuzz
FAILED=$WORK/failed
LOG=$WORK/fuzz.log
mkdir -p "$WORK" "$FAILED" draft_cases || exit 2

export SSHPASS=${BOARD_PW:-root}
SSHOPT="-o StrictHostKeyChecking=no -o UserKnownHostsFile=/dev/null -o LogLevel=ERROR -o ConnectTimeout=10"
ssh_board() { sshpass -e ssh $SSHOPT "root@$BOARD" "$@"; }

# Colour the verdict the way dsp_xtest.sh does, honouring $NO_COLOR, and
# skip it when stdout is not a terminal so escapes never land in a pipe.
if [ -n "${NO_COLOR:-}" ] || [ ! -t 1 ]; then
   verdict_colour='cat'
else
   grn=$(printf '\033[32m'); red=$(printf '\033[31m')
   dim=$(printf '\033[2m');  off=$(printf '\033[0m')
   verdict_colour="sed -e s/PASS/${grn}PASS${off}/ -e s/REJECT/${dim}REJECT${off}/ -e s/GENFAIL/${red}GENFAIL${off}/ -e s/BUILDFAIL/${red}BUILDFAIL${off}/ -e s/SHIPFAIL/${red}SHIPFAIL${off}/ -e s/NORESPONSE/${red}NORESPONSE${off}/ -e s/MISMATCH/${red}MISMATCH${off}/ -e s/NORESULT/${red}NORESULT${off}/ -e s/FAULT/${red}FAULT${off}/"
fi

# One line per case, capped at 80 columns for the terminal; the same line
# plus whatever else the stage produced goes to the log in full.  The cut
# comes before the colour: an escape sequence is characters to `cut`, which
# would spend the budget on them and could slice one in half.
say() {
   printf '%s\n' "$*" | cut -c1-80 | $verdict_colour
   printf '%s\n' "$*" >> "$LOG"
}
note() { printf '%s\n' "$*" >> "$LOG"; }

# Everything needed to pick the failure up later, in one directory.
keep_failure()
{
   # A child killed by Ctrl-C exits non-zero and reads as a failure of the
   # stage it was running. Every failure path arrives here, so checking once
   # more at the door catches whatever the per-stage checks do not.
   stop_if_interrupted

   local stem=$1 seed=$2 profile=$3 reason=$4 argv=$5
   local d=$FAILED/$stem
   mkdir -p "$d"
   cp -f "draft_cases/cctest_csmith_$stem.c" "$d/" 2>/dev/null
   cp -f build/drafts/sel/"cctest_csmith_$stem".* "$d/" 2>/dev/null
   {
      echo "reason:   $reason"
      echo "seed:     $seed"
      echo "profile:  $profile"
      echo "case:     $d/cctest_csmith_$stem.c"
      echo
      echo "reproduce this one case:"
      echo "  ./fuzz_host.sh -s $SEED -n $i -1"
      echo
      echo "regenerate the raw csmith program:"
      echo "  $argv -o $stem.c"
      echo
      echo "rebuild just this case:"
      echo "  make drafts-sel SEL_PROC=$SEL_PROC BAUD_DIV=$BAUD_DIV \\"
      echo "       DRAFT_NAMES=cctest_csmith_$stem"
   } > "$d/repro.txt"
   echo
   echo "fuzz_host: stopped -- $reason"
   sed 's/^/  /' "$d/repro.txt"
   echo
   echo "  full log: $LOG"
}

echo "fuzz_host: master seed $SEED (rerun this run with -s $SEED)"
echo "fuzz_host: board $BOARD, spool $SPOOL, log $LOG"
note "=== run started $(date -Is) master seed $SEED board $BOARD ==="
# Names the fields of every case line below, in order.  g/h/b/d are seconds.
say "# idx seed prof lines g=gen h=cc b=build d=dsp [s] e=expect verdict ok/rj"

ssh_board "mkdir -p $SPOOL/in $SPOOL/out $SPOOL/failed" || {
   echo "fuzz_host: cannot reach the board at $BOARD" >&2; exit 2; }

profiles=(aggregate hard max)
ok=0
rj=0
i=$INDEX
started=$(date +%s)

# Ctrl-C (or SIGTERM) prints where the run got to; SIGUSR1 prints it and
# carries on, for a look inside a run without stopping it:  kill -USR1 <pid>
summary()
{
   local now el rate
   now=$(date +%s); el=$(( now - started ))
   [ "$el" -gt 0 ] || el=1
   rate=$(awk -v n="$((ok + rj))" -v s="$el" 'BEGIN{printf "%.1f", n*60/s}')
   echo
   printf 'fuzz_host: %d cases in %dm%02ds (%s/min) from master seed %d\n' \
      "$((ok + rj))" "$((el / 60))" "$((el % 60))" "$rate" "$SEED"
   printf 'fuzz_host: %d passed, %d rejected before the board, next index %d\n' \
      "$ok" "$rj" "$i"
}
# A Ctrl-C reaches the whole process group, so whatever child is in flight
# dies with it.  Handling the signal alone is not enough: bash defers the trap
# until the current command finishes, by which time the child's non-zero exit
# has been read as a build or transfer failure and the run has stopped with a
# repro directory for a case that was never wrong -- the board had answered
# PASS.  So record the interrupt and check for it between stages.
#
# The record is a file, not a variable.  Every long stage runs inside a
# command substitution, the trap fires in that subshell, and an assignment
# made there dies with it; a file outlives the subshell.
INTERRUPTED=$WORK/.interrupted
rm -f "$INTERRUPTED"
trap 'touch "$INTERRUPTED"' INT TERM
trap 'summary' USR1

stop_if_interrupted()
{
   [ -e "$INTERRUPTED" ] || return 0
   rm -f "$INTERRUPTED"
   summary
   exit 0
}

while :; do
   # Knuth's multiplicative constant spreads consecutive indices across the
   # seed space, so neighbouring cases are unrelated programs rather than
   # near-identical ones.
   seed=$(( (SEED + i * 2654435761) % 4294967296 ))
   if [ -n "$PROFILE" ]; then
      profile=$PROFILE
   else
      profile=${profiles[$(( i % 3 ))]}
   fi
   stem=$(printf '%08x' "$seed")
   name=cctest_csmith_$stem
   tag=$(printf '#%05d s=%s %-4s' "$i" "$stem" "$profile")

   # --- generate, and settle what the answer must be on two host compilers
   rep=$( (ulimit -v "$SELCC_VM_KB"; \
           python3 new_csmith.py --report --seed "$seed" --profile "$profile" \
                                 --out-dir draft_cases) 2>>"$LOG" )
   stop_if_interrupted
   if [ -z "$rep" ]; then
      say "$tag GENFAIL new_csmith.py produced no report"
      keep_failure "$stem" "$seed" "$profile" "generator produced no report" ""
      exit 1
   fi

   read -r status lines csmith_s gcc_s clang_s run_s expect argv < <(
      printf '%s' "$rep" | python3 -c '
import json, sys
r = json.load(sys.stdin)
print(r["status"],
      r.get("lines", 0),
      "%.2f" % r.get("csmith_s", 0.0),
      "%.2f" % r.get("gcc_compile_s", 0.0),
      "%.2f" % r.get("clang_compile_s", 0.0),
      "%.2f" % r.get("gcc_run_s", 0.0),
      "%08x" % r["expect"] if "expect" in r else "-",
      " ".join(r.get("csmith_argv", [])))
')

   if [ "$status" != ok ]; then
      rj=$((rj + 1))
      reason=$(printf '%s' "$rep" | python3 -c 'import json,sys; print(json.load(sys.stdin).get("reason",""))')
      say "$tag ${lines}L g$csmith_s REJECT $reason"
      i=$((i + 1))
      [ "$ONE" = 1 ] && break
      continue
   fi

   # --- build it for the part with our own toolchain
   t0=$(date +%s.%N)
   (ulimit -v "$SELCC_VM_KB"; \
    make -s drafts-sel SEL_PROC="$SEL_PROC" BAUD_DIV="$BAUD_DIV" \
         DRAFT_NAMES="$name") >> "$LOG" 2>&1
   build_rc=$?
   stop_if_interrupted
   if [ "$build_rc" -ne 0 ]; then
      say "$tag ${lines}L BUILDFAIL selcc/selas/seld/selload -- see the log"
      keep_failure "$stem" "$seed" "$profile" "build failed" "$argv"
      exit 1
   fi
   t1=$(date +%s.%N)
   build_s=$(awk -v a="$t0" -v b="$t1" 'BEGIN{printf "%.2f", b-a}')

   ldr=$(ls build/drafts/sel/"$name".0x*.ldr 2>/dev/null | head -1)
   if [ -z "$ldr" ]; then
      say "$tag ${lines}L BUILDFAIL no boot stream produced"
      keep_failure "$stem" "$seed" "$profile" "no .ldr produced" "$argv"
      exit 1
   fi

   # --- ship it, atomically: the board must never see a partial transfer
   base=$(basename "$ldr")
   ssh_board "cat > $SPOOL/in/.incoming && mv $SPOOL/in/.incoming $SPOOL/in/$base" < "$ldr"
   ship_rc=$?
   stop_if_interrupted
   if [ "$ship_rc" -ne 0 ]; then
      say "$tag ${lines}L SHIPFAIL could not transfer to $BOARD"
      keep_failure "$stem" "$seed" "$profile" "transfer failed" "$argv"
      exit 1
   fi

   # --- wait for the board's verdict
   t2=$(date +%s.%N)
   res=$(ssh_board "n=0; while [ ! -f $SPOOL/out/$name.res ] && [ \$n -lt 600 ]; do sleep 0.1; n=\$((n+1)); done; cat $SPOOL/out/$name.res 2>/dev/null; rm -f $SPOOL/out/$name.res")
   t3=$(date +%s.%N)
   dsp_s=$(awk -v a="$t2" -v b="$t3" 'BEGIN{printf "%.2f", b-a}')

   stop_if_interrupted
   note "board: $res"
   bstatus=$(printf '%s' "$res" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')

   if [ -z "$bstatus" ]; then
      say "$tag ${lines}L g$csmith_s b$build_s d$dsp_s e=$expect NORESPONSE"
      keep_failure "$stem" "$seed" "$profile" \
         "board never answered (is fuzz_board.sh running?)" "$argv"
      exit 1
   fi

   line=$(printf '%s %sL g%s h%s b%s d%s e=%s %s %dok/%drj' \
      "$tag" "$lines" "$csmith_s" "$gcc_s" "$build_s" "$dsp_s" \
      "$expect" "$bstatus" "$ok" "$rj")

   if [ "$bstatus" != PASS ]; then
      say "$line"
      keep_failure "$stem" "$seed" "$profile" "board said $bstatus: $res" "$argv"
      exit 1
   fi

   ok=$((ok + 1))
   say "$line"

   # A passing case has served its purpose; keep the tree from growing
   # without bound over a run of thousands.
   rm -f "draft_cases/$name.c" build/drafts/sel/"$name".*

   i=$((i + 1))
   [ "$ONE" = 1 ] && break
done

summary

# end file fuzz_host.sh
