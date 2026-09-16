#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# sweep.sh -- run every built cctest case on the DSP
# Copyright (c) 2026 Jakob Kastelic
#
# usage: sweep.sh [ldr_dir] [batch] [logfile]
#
# Build the images first:
#
#     make sel SEL_PROC=ADSP-21565 BAUD_DIV=928 -j8
#
# The board's /tmp is a 245 MB tmpfs and the corpus is larger than that, so
# the cases go over in batches: each batch is unpacked into /tmp/batch, run
# by the board's own fuzz_board.sh, and deleted before the next one.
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

DIR=${1:-build/sel}
BATCH=${2:-120}
LOG=${3:-build/sweep.log}
BOARD=${BOARD:-192.168.0.104}
# Where the board keeps fuzz_board.sh and dsp_load.  A board booted from the
# read-only rootfs has neither, and the firmware README deploys them to /tmp
# instead; point BOARD_BIN there rather than editing this script.
BOARD_BIN=${BOARD_BIN:-/mnt/bin}
export SSHPASS=${BOARD_PW:-root}
SSHOPT="-o StrictHostKeyChecking=no -o UserKnownHostsFile=/dev/null -o LogLevel=ERROR"
SSH="sshpass -e ssh $SSHOPT root@$BOARD"

mkdir -p "$(dirname "$LOG")"
LOG=$(cd "$(dirname "$LOG")" && pwd)/$(basename "$LOG")
: > "$LOG"; : > "$LOG.raw"
cd "$DIR" || exit 1
mapfile -t ALL < <(ls *.0x*.ldr 2>/dev/null)
total=${#ALL[@]}
[ "$total" -gt 0 ] || { echo "no cases in $DIR -- run make sel first" >> "$LOG"; exit 1; }

pass=0; fail=0; i=0
while [ $i -lt "$total" ]; do
   chunk=("${ALL[@]:$i:$BATCH}")
   $SSH 'rm -rf /tmp/batch && mkdir -p /tmp/batch' >/dev/null 2>&1
   printf '%s\n' "${chunk[@]}" | tar czf - -T - |
      $SSH 'gzip -d | tar xf - -C /tmp/batch' ||
      { echo "transfer failed at $i" >> "$LOG"; exit 1; }
   out=$($SSH "NO_COLOR=1 DSP_LOAD=$BOARD_BIN/dsp_load $BOARD_BIN/fuzz_board.sh -b /tmp/batch" 2>&1)

   # A batch that reports nothing is a batch that never ran -- the wrong
   # BOARD_BIN, a board that went away, a transfer that failed.  Counting
   # it as zero passed and zero failed reads exactly like success at the
   # end of a sweep of thousands, which is the one thing it must not do.
   if ! printf '%s\n' "$out" | grep -q '^fuzz_board: [0-9]* passed'; then
      echo "sweep: batch $i/$total produced no verdict; the board said:" >&2
      printf '%s\n' "$out" | tail -5 >&2
      exit 1
   fi
   rc=$?
   printf '%s\n' "$out" >> "$LOG.raw"
   printf '%s\n' "$out" | grep ' FAIL ' >> "$LOG"
   p=$(printf '%s\n' "$out" | sed -n 's/^fuzz_board: \([0-9]*\) passed.*/\1/p' | tail -1)
   f=$(printf '%s\n' "$out" | sed -n 's/^fuzz_board: [0-9]* passed, \([0-9]*\) failed.*/\1/p' | tail -1)
   pass=$((pass + ${p:-0})); fail=$((fail + ${f:-0}))
   i=$(( i + BATCH )); [ $i -gt "$total" ] && i=$total
   echo "progress: $i/$total  pass=$pass fail=$fail" >> "$LOG"
   # fuzz_board.sh exits 2 the moment ~SYS_FAULT asserts; a faulted DSP
   # poisons every later case, so stop and let the fault be debugged.
   if [ $rc -eq 2 ]; then echo "ABORTED: DSP fault" >> "$LOG"; exit 2; fi
done
$SSH 'rm -rf /tmp/batch' >/dev/null 2>&1
echo "TOTAL: $pass passed, $fail failed (of $total)" >> "$LOG"
