#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# sweep.sh -- build every cctest case and run it on the DSP
# Copyright (c) 2026 Jakob Kastelic
#
# usage: sweep.sh [ldr_dir] [logfile] [from]
#
# Every argument has a default, so the whole corpus is just `sweep.sh`.
# `from` restarts a stopped run: a case number as the log counts them, or a
# case name.  The log is appended to, not started over, and every case it
# already has a verdict for is skipped, so a restart runs exactly what the
# stopped run did not, whatever order either listed the cases in.  With no
# verdicts in the log, the cases before `from` are skipped.  Give "" for an
# argument to keep its default: `sweep.sh "" "" 600`.  Cases run in C-locale
# name order.
#
# A failure is INCORRECT (a wrong answer, no answer, no build), SLOW (right
# but over its @exp_ticks), or NOBUDGET (right, with no @exp_ticks to judge
# it by); a wrong answer is INCORRECT however long it took.  Every case also
# runs in selsim (simcase.py): a wrong answer or fault there is SIMFAIL,
# selsim's cycles further from the board's than the case's @sim_err allows
# is SIMERR, and no @sim_err is NOSIMBUDGET.  Each line shows the board's
# cycles and selsim's.
#
# Each case is built immediately before it is run, and fed to the
# fuzz_board.sh already running on the board -- the same program, the same
# spool and the same one-case-at-a-time loop the fuzz harness uses.  Only one
# boot stream is ever on the board, so the corpus being larger than its
# 245 MB /tmp does not matter.
#
# Given `ldr_dir`, the boot streams there are taken as already built and used
# as found; that is the mode for running a tree someone else filled with
# `make sel`.
#
# A case passes only if its answer is right AND it ran within the budget its
# source records as `@exp_ticks` (timer ticks, SCLK0): over it is SLOW, and a
# case with no budget at all is NOBUDGET.  Both fail the sweep, so a
# performance regression cannot pass unnoticed.  budgets.py records budgets
# for cases that have none; it never raises one that exists.
#
# The board is configured first, per the firmware README: the DSP boots over
# SPI2 through the FPGA and its SCLK comes from the LMX, so `fpga_load load`
# and `lmx_load init` have to have run since the last cold boot.
set -u

# The board serialises on GPIO claims, so two loads at once give false
# results -- it has made passing cases report a wrong answer and has
# corrupted a reduction mid-run.  Take an exclusive lock for the whole run
# rather than relying on whoever starts the next job to remember.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sel-board.lock}
if [ -z "${BOARD_LOCK_HELD:-}" ]; then
   export BOARD_LOCK_HELD=1
   # flock execs the command itself, with no shell and no PATH search, so
   # re-enter through bash with an absolute path: `bash sweep.sh` leaves
   # `$0` relative and bare.
   self=$(cd "$(dirname "$0")" && pwd)/$(basename "$0")
   exec flock "$BOARD_LOCK" bash "$self" "$@"
fi

# Run from the script's own directory, so `sweep.sh` works from anywhere and
# the relative defaults below mean what they say.
# Absolute, because everything below runs from another directory.  A path
# given on the command line means what it would mean in the shell that ran
# this; the defaults are relative to the script.
HERE=$(cd "$(dirname "$0")" && pwd) || exit 1
ORIG=$PWD
abspath() { case $1 in /*) printf '%s\n' "$1" ;; *) printf '%s\n' "$ORIG/$1" ;; esac; }
cd "$HERE" || exit 1

# With no directory given, sweep builds each case itself into the default
# tree.  A directory named on the command line is taken as boot streams that
# are already built, and is used as found.
DIR=${1:+$(abspath "$1")}
if [ -n "$DIR" ]; then BUILD_EACH=0; else DIR=$HERE/build/sel; BUILD_EACH=1; fi
# make matches its pattern rules on the relative path, so name the target the
# way the Makefile spells it.
MAKE_DIR=build/sel
LOG=${2:+$(abspath "$2")}; LOG=${LOG:-$HERE/build/sweep.log}
FROM=${3:-1}
SEL_PROC=${SEL_PROC:-ADSP-21565}
BAUD_DIV=${BAUD_DIV:-928}
. "$HERE/board.sh"
# A Ctrl-C reaches the whole process group, so the ssh carrying the current
# case dies with it and comes back empty.  Without this that reads as the
# board having failed to answer, and the run ends by blaming fuzz_board.sh
# for a case that was fine.  The flag is a file because each case runs inside
# a command substitution, and a variable set by a trap in that subshell dies
# with it.
INTERRUPTED=$(mktemp -u /tmp/.sweep-int-XXXXXX)
trap 'touch "$INTERRUPTED"' INT TERM
trap 'board_close; rm -f "$INTERRUPTED"' EXIT

stop_if_interrupted()
{
   [ -e "$INTERRUPTED" ] || return 0
   [ -t 1 ] && printf '\n'
   note "sweep: interrupted at #$seen of $total; $(tally); restart with from $seen"
   exit 130
}

# Resolve the log before anything changes directory, and start it empty.
mkdir -p "$(dirname "$LOG")" || exit 1
LOG=$(cd "$(dirname "$LOG")" && pwd)/$(basename "$LOG")
[ "$FROM" = 1 ] && { : > "$LOG"; : > "$LOG.raw"; }

note() { printf '%s\n' "$*"; printf '%s\n' "$*" >> "$LOG"; }

# Each case is built immediately before it is run, not all of them up front.
# Building the whole corpus first means a long silence -- tens of minutes
# with nothing on screen -- and an interrupt in the middle throws the lot
# away.  Built one at a time, the first verdict arrives in seconds and every
# case already run stays run.  `make sel` still builds them all, for filling
# the tree in advance or for testing with no board attached.
if [ "$BUILD_EACH" = 1 ]; then
   mapfile -t ALL < <(cd "$HERE/cases" && LC_ALL=C ls *.c 2>/dev/null | sed 's/\.c$//')
else
   mapfile -t ALL < <(cd "$DIR" && LC_ALL=C ls *.0x*.ldr 2>/dev/null | sed 's/\.0x[0-9a-fA-F]*\.ldr$//')
fi
total=${#ALL[@]}
[ "$total" -gt 0 ] || { note "sweep: no cases to run"; exit 1; }
case $FROM in
   *[!0-9]*|'')
      for k in "${!ALL[@]}"; do
         [ "${ALL[$k]}" = "$FROM" ] && { FROM=$((k + 1)); break; }
      done
      case $FROM in *[!0-9]*|'') note "sweep: no case named $FROM"; exit 1 ;; esac ;;
esac
declare -A DONE=()
if [ "$FROM" != 1 ]; then
   while read -r idx nm _; do
      case $idx in '#'[0-9]*) DONE[$nm]=1 ;; esac
   done < <(cat "$LOG.raw" 2>/dev/null)
fi
[ "$FROM" -ge 1 ] && [ "$FROM" -le "$total" ] || { note "sweep: from $FROM is not a case of 1..$total"; exit 1; }

note "sweep: $total cases on $BOARD, from #$FROM; log $LOG"
note "# idx case wall_ms dsp_us cycles got verdict [why]"

pass=0; wrong=0; slow=0; nobudget=0; simerr=0; i=0
tally() { printf '%s passed, %s incorrect, %s slow, %s past their selsim error, %s without a budget' "$pass" "$wrong" "$slow" "$simerr" "$nobudget"; }
SPOOL=${SPOOL:-/tmp/fuzz}

# fuzz_board.sh has to be running already, exactly as it does for the fuzz
# harness -- same program, same spool, same protocol.  Say so plainly rather
# than let a sweep look like it is working while nothing runs.
board_serving || {
   note "sweep: no spool at $BOARD:$SPOOL -- start fuzz_board.sh on the board first"
   exit 1
}


# A primitive progress bar, on the terminal only so the log stays plain text.
# Redrawn in place with \r; the case lines scroll above it.
# A primitive progress bar, redrawn in place after every case so it is there
# from the first one.
#
# Timed in microseconds from `EPOCHREALTIME`, a bash builtin, so drawing it
# costs no processes.  Whole seconds are not enough: at seven cases a second
# the elapsed time steps 1, 2, 3 and the estimate doubles and halves with it
# instead of settling.  The rate is the average over the whole run, which for
# a corpus of similar cases is the steadiest predictor there is.
now_us() { local t=${EPOCHREALTIME/[.,]/}; printf '%s' "${t:-0}"; }
STARTED_US=$(now_us)
BARW=28
progbar()
{
   [ -t 1 ] || return 0
   local done=$1 total=$2 el filled i bar rate eta ran
   el=$(( $(now_us) - STARTED_US ))
   [ "$el" -gt 0 ] || el=1
   filled=$((done * BARW / total))
   bar=
   i=0
   while [ $i -lt $BARW ]; do
      if [ $i -lt $filled ]; then bar="$bar#"; else bar="$bar-"; fi
      i=$((i + 1))
   done
   ran=$((done - FROM + 1))
   rate=$((ran * 10000000 / el))           # cases per second, in tenths
   eta=$(( (total - done) * (el / 1000) / ran / 1000 ))
   printf '\r[%s] %3d%%  %d/%d  %d.%d/s  ETA %dm%02ds  ' \
      "$bar" "$((done * 100 / total))" "$done" "$total" \
      "$((rate / 10))" "$((rate % 10))" "$((eta / 60))" "$((eta % 60))"
}


seen=0
for name in "${ALL[@]}"; do
   seen=$((seen + 1))
   if [ "${#DONE[@]}" -gt 0 ]; then
      [ -n "${DONE[$name]:-}" ] && continue
   elif [ "$seen" -lt "$FROM" ]; then
      continue
   fi

   # The first case also builds libsel, so it takes noticeably longer than
   # the rest; after that `make` has almost nothing to do per case.
   if [ "$BUILD_EACH" = 1 ]; then
      if ! make -s "$MAKE_DIR/$name.ldr" SEL_PROC="$SEL_PROC" \
              BAUD_DIV="$BAUD_DIV" >> "$LOG" 2>&1; then
         [ -t 1 ] && printf '\r%*s\r' 72 ''
         note "#$seen $name BUILDFAIL -- see $LOG"
         wrong=$((wrong + 1))
         progbar "$seen" "$total"
         continue
      fi
      stop_if_interrupted
   fi

   # The expected answer is encoded in the sibling's name, so the runner
   # never has to be told what to expect.
   f=$(ls "$DIR/$name".0x*.ldr 2>/dev/null | head -1)
   if [ -z "$f" ]; then
      [ -t 1 ] && printf '\r%*s\r' 72 ''
      note "#$seen $name BUILDFAIL -- no boot stream produced"
      wrong=$((wrong + 1))
      progbar "$seen" "$total"
      continue
   fi

   res=$(board_run_case "$f" "$name")
   stop_if_interrupted

   verdict=$(printf '%s' "$res" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')
   if [ -z "$verdict" ]; then
      note "#$seen $name NOANSWER -- is fuzz_board.sh running on $BOARD?"
      wrong=$((wrong + 1))
      exit 1
   fi

   # The budget: an answer that is right but slow still fails.
   cyc=$(printf '%s' "$res" | sed -n 's/.*cyc=\([0-9]*\).*/\1/p')
   if [ "$verdict" = PASS ]; then
      budget=$(sed -n 's/.*@exp_ticks[[:space:]]*\(0x[0-9a-fA-F]*\|[0-9][0-9]*\).*/\1/p' \
                  "$HERE/cases/$name.c" 2>/dev/null | head -1)
      if [ -z "$budget" ]; then
         verdict=NOBUDGET
         res="${res/status=PASS/status=NOBUDGET} why=no @exp_ticks in cases/$name.c"
      elif [ -z "$cyc" ] || [ "$cyc" -gt $((budget)) ]; then
         verdict=SLOW
         res="${res/status=PASS/status=SLOW} why=cyc ${cyc:-?} > budget $((budget))"
      fi
   fi

   # The same program in selsim: its answer, its cycles beside the
   # board's and their error, held to the case's @sim_err.  A case the
   # board passed fails on a wrong answer or a fault in selsim
   # (SIMFAIL), an error past its budget (SIMERR) or no budget
   # (NOSIMBUDGET).
   exp=$(basename "$f" .ldr); exp=${exp##*.}
   simres=$(python3 "$HERE/simcase.py" "$DIR/$name.dxe" "$exp" "${cyc:-}" "$HERE/cases/$name.c")
   simv=${simres##* }
   res="$res ${simres% *}"
   if [ "$verdict" = PASS ] && [ "$simv" != SIMOK ]; then
      verdict=$simv
      res="${res/status=PASS/status=$simv}"
   fi

   line="#$seen $name $res"
   printf '%s\n' "$line" >> "$LOG.raw"
   [ -t 1 ] && printf '\r%*s\r' 72 ''
   if [ "$verdict" = PASS ]; then
      pass=$((pass + 1)); printf '%s\n' "$line"
   else
      case $verdict in
         SLOW) slow=$((slow + 1)) ;;
         NOBUDGET|NOSIMBUDGET) nobudget=$((nobudget + 1)) ;;
         SIMERR) simerr=$((simerr + 1)) ;;
         *) wrong=$((wrong + 1)) ;;
      esac
      note "$line"
   fi
   progbar "$seen" "$total"
done
[ -t 1 ] && printf '\n'

note "TOTAL: $(tally)"

# Non-zero when anything failed, so a caller can tell without reading the log.
[ $((wrong + slow + simerr + nobudget)) -eq 0 ]
