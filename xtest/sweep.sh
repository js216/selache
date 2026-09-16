#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# sweep.sh -- build every cctest case and run it on the DSP
# Copyright (c) 2026 Jakob Kastelic
#
# usage: sweep.sh [ldr_dir] [logfile]
#
# Every argument has a default, so the whole corpus is just `sweep.sh`.
#
# It builds the cases and then feeds them, one at a time, to the
# fuzz_board.sh already running on the board -- the same program, the same
# spool and the same one-case-at-a-time loop the fuzz harness uses.  Only one
# boot stream is ever on the board, so the corpus being larger than its
# 245 MB /tmp does not matter.
#
# The board is configured first, per the firmware README: the DSP boots over
# SPI2 through the FPGA and its SCLK comes from the LMX, so `fpga_load load`
# and `lmx_load init` have to have run since the last cold boot.
set -u

# The board serialises on GPIO claims, so two loads at once give false
# results -- it has made passing cases report a wrong answer and has
# corrupted a reduction mid-run.  Take an exclusive lock for the whole run
# rather than relying on whoever starts the next job to remember.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sr835-board.lock}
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

DIR=${1:+$(abspath "$1")}; DIR=${DIR:-$HERE/build/sel}
LOG=${2:+$(abspath "$2")}; LOG=${LOG:-$HERE/build/sweep.log}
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
   note "sweep: interrupted after $seen of $total; $pass passed, $fail failed"
   exit 130
}

# Resolve the log before anything changes directory, and start it empty.
mkdir -p "$(dirname "$LOG")" || exit 1
LOG=$(cd "$(dirname "$LOG")" && pwd)/$(basename "$LOG")
: > "$LOG"; : > "$LOG.raw"

note() { printf '%s\n' "$*"; printf '%s\n' "$*" >> "$LOG"; }
# Build the cases first, the way fuzz_host.sh builds each one it ships, so a
# sweep is one command.  make does nothing when they are already current.
note "sweep: building cases (make does nothing if they are current)..."
if ! make -s sel SEL_PROC="$SEL_PROC" BAUD_DIV="$BAUD_DIV" \
        -j"$(nproc 2>/dev/null || echo 4)" >> "$LOG" 2>&1; then
   note "sweep: the cases did not build; the last of it:"
   tail -15 "$LOG"
   exit 1
fi

cd "$DIR" || exit 1
mapfile -t ALL < <(ls *.0x*.ldr 2>/dev/null)
total=${#ALL[@]}
[ "$total" -gt 0 ] || { echo "no cases in $DIR -- run make sel first" >> "$LOG"; exit 1; }

note "sweep: $total cases on $BOARD; log $LOG"
note "# idx case wall_ms dsp_us cycles got verdict [why]"

pass=0; fail=0; i=0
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
   local done=$1 total=$2 el filled i bar rate eta
   el=$(( $(now_us) - STARTED_US ))
   [ "$el" -gt 0 ] || el=1
   filled=$((done * BARW / total))
   bar=
   i=0
   while [ $i -lt $BARW ]; do
      if [ $i -lt $filled ]; then bar="$bar#"; else bar="$bar-"; fi
      i=$((i + 1))
   done
   rate=$((done * 10000000 / el))          # cases per second, in tenths
   eta=$(( (total - done) * (el / 1000) / done / 1000 ))
   printf '\r[%s] %3d%%  %d/%d  %d.%d/s  ETA %dm%02ds  ' \
      "$bar" "$((done * 100 / total))" "$done" "$total" \
      "$((rate / 10))" "$((rate % 10))" "$((eta / 60))" "$((eta % 60))"
}


seen=0
for f in "${ALL[@]}"; do
   seen=$((seen + 1))
   base=${f%.ldr}
   name=${base%.0x*}

   res=$(board_run_case "$f" "$name")
   stop_if_interrupted

   verdict=$(printf '%s' "$res" | sed -n 's/.*status=\([A-Z]*\).*/\1/p')
   if [ -z "$verdict" ]; then
      note "#$seen $name NOANSWER -- is fuzz_board.sh running on $BOARD?"
      fail=$((fail + 1))
      exit 1
   fi

   line="#$seen $name $res"
   printf '%s\n' "$line" >> "$LOG.raw"
   [ -t 1 ] && printf '\r%*s\r' 72 ''
   if [ "$verdict" = PASS ]; then
      pass=$((pass + 1)); printf '%s\n' "$line"
   else
      fail=$((fail + 1)); note "$line"
   fi
   progbar "$seen" "$total"
done
[ -t 1 ] && printf '\n'

note "TOTAL: $pass passed, $fail failed (of $total)"

# Non-zero when anything failed, so a caller can tell without reading the log.
[ "$fail" -eq 0 ]
