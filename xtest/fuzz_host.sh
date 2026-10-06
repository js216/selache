#!/bin/bash
# SPDX-License-Identifier: BSD-3-Clause
# fuzz_host.sh -- host half of the csmith fuzz harness: make cases, ship them
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_host.sh [--forever] [-s SEED] [-n INDEX] [-1] [-b BOARD] [-p PROFILE]
#
#   --forever  keep going past failures: each is kept as it would be, and
#              logged one line to build/fuzz/failures.log; a board that
#              stops answering is waited for.  For a run left for days.
#   -s SEED    master seed (default: random, and always printed)
#   -n INDEX   start at this case index rather than 0
#   -1         run exactly one case and exit (with -s/-n, reproduces one)
#   -b BOARD   board address (default 192.168.0.104, or $BOARD)
#   -p PROFILE pin the csmith profile instead of cycling the three
#   -e N       EMI variants to derive from each passing case.  Default 0:
#              measured over ~7500 variants it found nothing, and it costs
#              independent programs -- see the note at the EMI block.
#
# Runs forever.  Each case is generated from a seed derived from the master
# seed and the case index, so the whole run is reproducible from the one
# number printed at the top: rerun with the same -s and you get the same
# cases in the same order, and -s SEED -n INDEX -1 re-runs a single one.
#
# Per case: csmith generates it, gcc and clang must agree on what it returns
# (with UBSan clean, which is what rejects the undefined ones), selcc builds
# it for the part, it goes to the board's fuzz_board.sh, and the board's
# answer must match the hosts', and so must selsim's (simcase.py), whose
# cycles each line shows beside the board's.  Speed is the corpus's business: its cases
# carry `@exp_ticks` budgets that sweep.sh enforces and budgets.py only ever
# lowers.
#
# Stops at the first failure of any kind and keeps everything needed to work
# on it -- source, assembly, objects, boot stream and a repro line -- under
# build/fuzz/failed/<stem>/.  With --forever it keeps the same and carries
# on; build/fuzz/failures.log lists them, and every summary counts them.

set -u

# Absolute, because everything below runs from another directory.
HERE=$(cd "$(dirname "$0")" && pwd) || exit 1
cd "$(dirname "$0")" || exit 2

PROFILE=
ONE=0
FOREVER=0
args=()
for a in "$@"; do
   if [ "$a" = --forever ]; then FOREVER=1; else args+=("$a"); fi
done
set -- "${args[@]+"${args[@]}"}"
INDEX=0
SEED=

EMI_N=${FUZZ_EMI:-0}
while getopts "s:n:1b:p:e:h" opt; do
   case $opt in
      s) SEED=$OPTARG ;;
      n) INDEX=$OPTARG ;;
      1) ONE=1 ;;
      b) BOARD=$OPTARG ;;
      p) PROFILE=$OPTARG ;;
      e) EMI_N=$OPTARG ;;
      h) sed -n '3,35p' "$HERE/fuzz_host.sh"; exit 0 ;;
      *) exit 2 ;;
   esac
done

: "${SEED:=$(( $(od -An -N4 -tu4 < /dev/urandom) ))}"

SEL_PROC=${SEL_PROC:-ADSP-21565}
BAUD_DIV=${BAUD_DIV:-928}
# A selcc bug on a pathological declaration has twice eaten the machine's
# memory before it faulted.  6 GB is far more than any real case needs.
SELCC_VM_KB=${SELCC_VM_KB:-6291456}

WORK=build/fuzz
FAILED=$WORK/failed
LOG=$WORK/fuzz.log
FAILURES=$WORK/failures.log
fails=0
mkdir -p "$WORK" "$FAILED" draft_cases || exit 2

. "$HERE/board.sh"
trap board_close EXIT

# Colour the verdict, honouring $NO_COLOR, and
# skip it when stdout is not a terminal so escapes never land in a pipe.
if [ -n "${NO_COLOR:-}" ] || [ ! -t 1 ]; then
   verdict_colour='cat'
else
   grn=$(printf '\033[32m'); red=$(printf '\033[31m')
   dim=$(printf '\033[2m');  off=$(printf '\033[0m')
   verdict_colour="sed -e s/PASS/${grn}PASS${off}/ -e s/REJECT/${dim}REJECT${off}/ -e s/GENFAIL/${red}GENFAIL${off}/ -e s/BUILDFAIL/${red}BUILDFAIL${off}/ -e s/SHIPFAIL/${red}SHIPFAIL${off}/ -e s/NORESPONSE/${red}NORESPONSE${off}/ -e s/MISMATCH/${red}MISMATCH${off}/ -e s/NORESULT/${red}NORESULT${off}/ -e s/FAULT/${red}FAULT${off}/ -e s/SIMFAIL/${red}SIMFAIL${off}/"
fi

# One line per case, capped at 132 columns for the terminal; the same line
# plus whatever else the stage produced goes to the log in full.  The cut
# comes before the colour: an escape sequence is characters to `cut`, which
# would spend the budget on them and could slice one in half.
say() {
   printf '%s\n' "$*" | cut -c1-132 | $verdict_colour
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
   if [ "$FOREVER" = 1 ]; then
      printf '%s #%05d %s %s -- %s\n' "$(date -Is)" "$i" "$stem" "$d" "$reason" >> "$FAILURES"
      echo "fuzz_host: FAILURE kept in $d -- $reason"
      return
   fi
   echo
   echo "fuzz_host: stopped -- $reason"
   sed 's/^/  /' "$d/repro.txt"
   echo
   echo "  full log: $LOG"
}

# With --forever, a failure kept is counted and the run goes on: true, and
# the case's drafts go, as a passing case's do.  Without, false.
failed()
{
   [ "$FOREVER" = 1 ] || return 1
   fails=$((fails + 1))
   rm -f "draft_cases/$name.c" build/drafts/sel/"$name".*
   return 0
}

echo "fuzz_host: master seed $SEED (rerun this run with -s $SEED)"
echo "fuzz_host: board $BOARD, spool $SPOOL, log $LOG"
[ "$FOREVER" = 1 ] && echo "fuzz_host: --forever: failures kept and listed in $FAILURES"
note "=== run started $(date -Is) master seed $SEED board $BOARD ==="
# Names the fields of every case line below, in order.  g/h/b/d are seconds.
say "# idx seed prof lines g=gen h=cc b=build d=dsp [s] e=expect verdict ok/rj"

board_serving || {
   echo "fuzz_host: no spool at $BOARD:$SPOOL -- start fuzz_board.sh there first" >&2
   exit 2
}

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
   rate=$(awk -v n="$((ok + rj + fails))" -v s="$el" 'BEGIN{printf "%.1f", n*60/s}')
   echo
   printf 'fuzz_host: %d cases in %dm%02ds (%s/min) from master seed %d\n' \
      "$((ok + rj + fails))" "$((el / 60))" "$((el % 60))" "$rate" "$SEED"
   printf 'fuzz_host: %d passed, %d rejected before the board, next index %d\n' \
      "$ok" "$rj" "$i"
   if [ "$fails" -gt 0 ]; then
      printf 'fuzz_host: %d FAILED, each kept under %s and listed in %s\n' \
         "$fails" "$FAILED" "$FAILURES"
   fi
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
   exit $((fails > 0))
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
      if failed; then i=$((i + 1)); [ "$ONE" = 1 ] && break; continue; fi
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
      # A program larger than the part's memory is not a compiler fault --
      # cc21k refuses the same ones.  `fits_part.py` separates that from an
      # overflow better placement would have avoided, which is a real bug
      # and still stops the run.
      if reason=$(python3 fits_part.py "$LOG" 2>/dev/null); then
         rj=$((rj + 1))
         say "$tag ${lines}L g$csmith_s REJECT too big for the part: $reason"
         rm -f "draft_cases/$name.c" build/drafts/sel/"$name".*
         i=$((i + 1))
         [ "$ONE" = 1 ] && break
         continue
      fi
      say "$tag ${lines}L BUILDFAIL selcc/selas/seld/selload -- see the log"
      keep_failure "$stem" "$seed" "$profile" "build failed" "$argv"
      if failed; then i=$((i + 1)); [ "$ONE" = 1 ] && break; continue; fi
      exit 1
   fi
   t1=$(date +%s.%N)
   build_s=$(awk -v a="$t0" -v b="$t1" 'BEGIN{printf "%.2f", b-a}')

   ldr=$(ls build/drafts/sel/"$name".0x*.ldr 2>/dev/null | head -1)
   if [ -z "$ldr" ]; then
      say "$tag ${lines}L BUILDFAIL no boot stream produced"
      keep_failure "$stem" "$seed" "$profile" "no .ldr produced" "$argv"
      if failed; then i=$((i + 1)); [ "$ONE" = 1 ] && break; continue; fi
      exit 1
   fi

   # --- ship it and read the verdict back, the same way sweep.sh does
   t2=$(date +%s.%N)
   res=$(board_run_case "$ldr" "$name")
   t3=$(date +%s.%N)
   dsp_s=$(awk -v a="$t2" -v b="$t3" 'BEGIN{printf "%.2f", b-a}')

   stop_if_interrupted
   note "board: $res"
   bstatus=$(printf '%s' "$res" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')

   # An empty answer is usually the transport, not the board.  One case
   # came back blank after 0.38 s -- a single ssh round trip, nowhere near
   # the poll budget -- while the board's own log showed it had run the case
   # and recorded PASS.  The multiplexed connection had dropped.  Retry once
   # before blaming anything: a dropped ssh must not end a run of thousands,
   # and a board that is really gone will not answer the second time either.
   if [ -z "$bstatus" ]; then
      note "board: empty answer for $name, retrying once"
      board_close
      res=$(board_run_case "$ldr" "$name")
      stop_if_interrupted
      note "board (retry): $res"
      bstatus=$(printf '%s' "$res" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')
   fi

   if [ -z "$bstatus" ]; then
      say "$tag ${lines}L g$csmith_s b$build_s d$dsp_s e=$expect NORESPONSE"
      keep_failure "$stem" "$seed" "$profile" \
         "board never answered twice (is fuzz_board.sh running?)" "$argv"
      if failed; then
         # Nothing more runs until it answers again; the case may be what
         # stopped it, so the run goes on from the next.
         until board_serving; do
            note "waiting for the board ($(date -Is))"
            sleep 60
            stop_if_interrupted
         done
         i=$((i + 1))
         [ "$ONE" = 1 ] && break
         continue
      fi
      exit 1
   fi

   line=$(printf '%s %sL g%s h%s b%s d%s e=%s %s %dok/%drj' \
      "$tag" "$lines" "$csmith_s" "$gcc_s" "$build_s" "$dsp_s" \
      "$expect" "$bstatus" "$ok" "$rj")

   if [ "$bstatus" != PASS ]; then
      say "$line"
      keep_failure "$stem" "$seed" "$profile" "board said $bstatus: $res" "$argv"
      if failed; then i=$((i + 1)); [ "$ONE" = 1 ] && break; continue; fi
      exit 1
   fi

   # --- the same program in selsim: the board's answer, or it is a
   # failure like any other; its cycles beside the board's (CCLK).
   bcyc=$(printf '%s' "$res" | sed -n 's/.*cyc=\([0-9]*\).*/\1/p')
   simres=$(python3 simcase.py "build/drafts/sel/$name.dxe" "0x$expect" "${bcyc:-}")
   note "selsim: $simres"
   scyc=$(printf '%s' "$simres" | sed -n 's/.*sim_cyc=\([0-9]*\).*/\1/p')
   serr=$(printf '%s' "$simres" | sed -n 's/.*sim_err=\([-+0-9.]*%\).*/\1/p')
   line=$(printf '%s c=%s s=%s %s' "$line" "$(( ${bcyc:-0} * 8 ))" "${scyc:--}" "${serr:-}")
   if [ "${simres##* }" != SIMOK ]; then
      say "$line SIMFAIL"
      keep_failure "$stem" "$seed" "$profile" "selsim: $simres" "$argv"
      if failed; then i=$((i + 1)); [ "$ONE" = 1 ] && break; continue; fi
      exit 1
   fi

   ok=$((ok + 1))
   say "$line"

   # --- EMI: another program out of the one csmith already paid for
   #
   # A variant with some never-executed, nothing-assigning statements
   # removed must still print the same checksum, so each one is a fresh
   # program for the compiler without generating a new one.
   #
   # Off by default, on this evidence: variants are cheap in cases and
   # expensive in what actually finds bugs.
   #
   #   without EMI   16.7 cases/min, 13.6 INDEPENDENT programs/min
   #   with EMI=10   22.9 cases/min,  2.5 independent programs/min
   #
   # Generation is only 2-25% of a cycle, so skipping it wins little, while
   # ~89% of the run goes to variants of a program already tested.  Over
   # ~7500 variants it found no compiler bug; csmith found four in ~9000
   # independent cases, a rate at which those variants should have yielded
   # about three.  It also stopped two runs on faults of its own.
   #
   # Kept because the idea is sound and the implementation is now careful --
   # a deeper compiler, or an insertion-based variant rather than this
   # deletion-only one, may earn its place.  Turn it on with -e N.
   #
   # The expectation is inherited rather than recomputed: the cut cannot
   # change the answer, so a host compile per variant would be pure cost.
   # That trust is checked where it matters -- if a variant fails, the host
   # is asked before the run stops, and a cut that turns out to have moved
   # the answer is the generator's bug, not the compiler's.
   for ev in $(python3 emi_fuzz.py --from "draft_cases/$name.c" \
                  -n "$EMI_N" -s "$seed" -o draft_cases 2>>"$LOG" \
               | awk '{print $1}'); do
      stop_if_interrupted
      etag=$(printf '#%05d %-18s emi ' "$i" "${ev#cctest_emi_}")
      (ulimit -v "$SELCC_VM_KB"; \
       make -s drafts-sel SEL_PROC="$SEL_PROC" BAUD_DIV="$BAUD_DIV" \
            DRAFT_NAMES="$ev") >> "$LOG" 2>&1
      if [ $? -ne 0 ]; then
         say "$etag BUILDFAIL selcc/selas/seld/selload -- see the log"
         keep_failure "$stem" "$seed" "$profile" "EMI variant $ev failed to build" "$argv"
         cp -f "draft_cases/$ev.c" build/drafts/sel/"$ev".* "$FAILED/$stem/" 2>/dev/null
         if [ "$FOREVER" = 1 ]; then
            fails=$((fails + 1))
            rm -f "draft_cases/$ev.c" build/drafts/sel/"$ev".*
            continue
         fi
         exit 1
      fi
      eldr=$(ls build/drafts/sel/"$ev".0x*.ldr 2>/dev/null | head -1)
      [ -n "$eldr" ] || { rm -f "draft_cases/$ev.c"; continue; }
      eres=$(board_run_case "$eldr" "$ev")
      stop_if_interrupted
      estatus=$(printf '%s' "$eres" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')
      if [ "$estatus" = PASS ]; then
         ok=$((ok + 1))
         say "$etag e=$expect PASS ${ok}ok/${rj}rj"
      elif python3 emi_fuzz.py --verify "draft_cases/$ev.c" "0x$expect" \
              >>"$LOG" 2>&1; then
         # The host still answers what the parent did, so the board is wrong.
         note "board: $eres"
         say "$etag e=$expect ${estatus:-NORESPONSE} (host agrees with parent)"
         keep_failure "$stem" "$seed" "$profile" "EMI variant $ev: $eres" "$argv"
         cp -f "draft_cases/$ev.c" build/drafts/sel/"$ev".* "$FAILED/$stem/" 2>/dev/null
         if [ "$FOREVER" = 1 ]; then
            fails=$((fails + 1))
            rm -f "draft_cases/$ev.c" build/drafts/sel/"$ev".*
            continue
         fi
         exit 1
      else
         rj=$((rj + 1))
         say "$etag SKIP cut moved the host answer -- emi_fuzz.py bug, not selcc"
      fi
      rm -f "draft_cases/$ev.c" build/drafts/sel/"$ev".*
   done

   # A passing case has served its purpose; keep the tree from growing
   # without bound over a run of thousands.
   rm -f "draft_cases/$name.c" build/drafts/sel/"$name".*

   i=$((i + 1))
   [ "$ONE" = 1 ] && break
done

summary
exit $((fails > 0))

# end file fuzz_host.sh
