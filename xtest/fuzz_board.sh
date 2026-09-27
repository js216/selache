#!/bin/sh
# SPDX-License-Identifier: BSD-3-Clause
# fuzz_board.sh -- board half of the csmith fuzz harness: run what arrives
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_board.sh [spool]            (default spool /tmp/fuzz)
#
# Runs forever, serving whichever host-side driver is pointed at it --
# fuzz_host.sh for endless generated cases, sweep.sh for the fixed corpus.
# Both speak the same protocol, so only this one program runs on the board.
#
# The host drops a boot stream named
# cctest_<name>.0x<expect>.ldr into <spool>/in and this boots it, reads the
# harness's "got <hex> ticks <hex>" line back, compares against the expect
# that travelled in the filename, and writes <spool>/out/<name>.res for the
# host to collect.  A case that does not pass leaves its .ldr in
# <spool>/failed and a .res saying why, and the run carries on: whether a
# wrong answer ends the run is the driver's decision, not this program's.
#
# ~SYS_FAULT stops it at once either way: a faulted DSP poisons every case
# after it, so continuing would only produce meaningless failures.
#
# Set BOARD_BIN if dsp_load is not in /tmp (a board booted from the read-only
# rootfs has no /mnt/bin; the firmware README deploys to /tmp).

set -u

SPOOL=${1:-/tmp/fuzz}
BOARD_BIN=${BOARD_BIN:-/tmp}
loader=${DSP_LOAD:-$BOARD_BIN/dsp_load}
# The harness's UART runs at 115200 (uart_init with BOARD_BAUD_DIV); the
# loader otherwise reads a booted program at its own default rate.
baud=${DSP_BAUD:-115200}
# How long to wait for a case to print its answer.  The cycle counter is
# 32 bits at `ticks_per_ms` below, so it wraps after 40.2 s and any longer
# run reports a tick count that is simply wrong.  Stay under that, so every
# measurement printed here is a real one.
wait_ms=${DSP_WAIT_MS:-39000}

# A case that does not answer in `wait_ms` gets one more chance with this
# much longer wait before it is called a hang.  The host-side filter keeps
# anything whose gcc binary runs under $CSMITH_RUN_TIMEOUT (2 s), and the
# DSP:host ratio is not a constant -- it ran from 15x (a 1.9 s host case took
# 28 s) to 92x (a 0.48 s host case took 44 s), depending on how much of the
# work lands in software helpers.  So "no answer yet" is a poor proxy for
# "hung", and calling one a failure stops a fuzz run for nothing.
slow_wait_ms=${DSP_SLOW_WAIT_MS:-240000}
# spirun boots over SPI2 through the FPGA, an order of magnitude quicker than
# UART, and the boot is what each case spends its time on.
cmd=${DSP_CMD:-spirun}

# SCLK0 is SYS_CLKIN0 * 60 / 16 = 106.875 MHz, so this many ticks per ms.
ticks_per_ms=106875

# The board serialises on GPIO claims -- two loads at once have made a
# passing case report a wrong answer -- so every DSP touch goes through the
# same lock sweep.sh takes.  Per case, not for the whole run: this program
# never exits on its own, and holding the lock for the run would shut every
# sweep out forever.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sr835-board.lock}
locked() { flock "$BOARD_LOCK" "$@"; }

if [ ! -x "$loader" ]; then
   echo "fuzz_board: $loader is not executable; set DSP_LOAD or BOARD_BIN" >&2
   exit 2
fi

fault_clear()
{
   locked "$loader" status 2>&1 | grep -q 'no fault is asserted'
}

now_cs()
{
   read -r up _ < /proc/uptime
   echo "${up%.*}${up#*.}"
}

# Colour the verdict, honouring $NO_COLOR, and
# skip it when stdout is not a terminal so escapes never land in a pipe.
if [ -n "${NO_COLOR:-}" ] || [ ! -t 1 ]; then
   verdict_colour='cat'
else
   grn=$(printf '\033[32m'); red=$(printf '\033[31m')
   dim=$(printf '\033[2m');  off=$(printf '\033[0m')
   verdict_colour="sed -e s/PASS/${grn}PASS${off}/ -e s/REJECT/${dim}REJECT${off}/ -e s/MISMATCH/${red}MISMATCH${off}/ -e s/NORESULT/${red}NORESULT${off}/ -e s/FAULT/${red}FAULT${off}/"
fi

# One line per case, capped at 80 columns.  `cut` rather than a fixed format
# so a long case name truncates instead of pushing the verdict off the end,
# and it runs before the colour: an escape sequence is characters to `cut`.
say()
{
   printf '%s\n' "$*" | cut -c1-80 | $verdict_colour
}

n=${FUZZ_START_N:-0}
pass=0
fail=0
started=$(date +%s)

# Ctrl-C (or SIGTERM) prints where the run got to; SIGUSR1 prints it and
# carries on:  kill -USR1 <pid>
summary()
{
   now=$(date +%s)
   el=$(( now - started ))
   echo
   printf 'fuzz_board: %d cases run, %d passed, over %dm%02ds\n' \
      "$n" "$pass" "$((el / 60))" "$((el % 60))"
}

# One case, given its .ldr.  Sets `verdict` and `why`, and counts it.
run_case()
{
   f=$1
   base=$(basename "$f" .ldr)
   exp=$(echo "$base" | sed 's/.*\.\(0x[0-9a-fA-F]*\)$/\1/')
   name=$(echo "$base" | sed 's/\.0x[0-9a-fA-F]*$//')

   n=$((n + 1))

   if ! fault_clear; then
      verdict=FAULT; why="~SYS_FAULT asserted before the case"
      cyc=0; us=0; ms=0; got=
      return 1
   fi

   t0=$(now_cs)
   : > "$LOADER_LOG"
   out=$(locked "$loader" -b "$baud" "$cmd" "$f" "$wait_ms" 2>> "$LOADER_LOG")
   t1=$(now_cs)
   ms=$(((t1 - t0) * 10))
   try1_ms=$ms
   printf '== try 1, %s ms budget, %s ms elapsed ==\n%s\n' \
      "$wait_ms" "$try1_ms" "$out" >> "$LOADER_LOG"

   got=$(echo "$out" | awk '/^got /{print $2; exit}')
   # No answer yet: give it the long wait once.  If it answers now it was
   # slow, not hung -- but it outran the tick counter, so the cycle figure
   # it prints has wrapped and is not reported.
   slow=
   if [ -z "$got" ]; then
      out=$(locked "$loader" -b "$baud" "$cmd" "$f" "$slow_wait_ms" 2>> "$LOADER_LOG")
      printf '== try 2, %s ms budget ==\n%s\n' "$slow_wait_ms" "$out" >> "$LOADER_LOG"
      got=$(echo "$out" | awk '/^got /{print $2; exit}')
      [ -n "$got" ] && slow=1
      t1=$(now_cs)
      ms=$(((t1 - t0) * 10))
   fi
   ticks=$(echo "$out" | awk '/^got /{print $4; exit}')
   if [ -n "$slow" ]; then
      ticks=
   fi
   if [ -n "$ticks" ]; then
      cyc=$((0x$ticks)); us=$((cyc * 1000 / ticks_per_ms))
   else
      cyc=0; us=0
   fi

   why=
   if ! fault_clear; then
      verdict=FAULT; why="~SYS_FAULT asserted after the case"
   elif [ -z "$got" ]; then
      verdict=NORESULT; why="no 'got' line in ${ms} ms over two tries"
   elif [ $((0x$got)) -eq $((exp)) ]; then
      verdict=PASS; pass=$((pass + 1))
      [ -n "$slow" ] && why="answered only on the retry, ${try1_ms} ms into a ${wait_ms} ms first try; cycle count wrapped"
   else
      verdict=MISMATCH; why="expect $exp got 0x$got"
   fi

   say "#$n $name ${ms}ms ${us}us ${cyc}cyc got=0x${got:-?} $verdict $why"

   # A first try that gave up before its budget is the same fault a NORESULT
   # is, caught on a case that answered second time round.  Nothing else
   # keeps what the loader said about it.
   [ -n "$slow" ] && cp "$LOADER_LOG" "$SPOOL/failed/$name.slow.loader" 2>/dev/null

   # A driver reading this file gets each result as it happens, without
   # having to poll the spool for it.
   printf '%s %s %s %s %s\n' "$name" "$verdict" "0x${got:-0}" "$exp" "$cyc" \
      >> "$SPOOL/results"
   [ "$verdict" = PASS ]
}
trap 'summary; exit 0' INT TERM
trap 'summary' USR1

# Names the fields of every case line below, in order.
HEADER="# idx case wall_ms dsp_us cycles got verdict [why]"

mkdir -p "$SPOOL/in" "$SPOOL/out" "$SPOOL/failed" || exit 2
LOADER_LOG=$SPOOL/.loader

# One server per spool.  Two of them race for the same case: both see it,
# one boots it and deletes it, and the other calls the loader on a file that
# is no longer there -- which fails in tens of milliseconds and is reported
# as NORESULT, scattered through an otherwise passing run.  That is a nasty
# thing to debug from the host side, so refuse instead.
if command -v flock > /dev/null 2>&1; then
   exec 9> "$SPOOL/.serving"
   if ! flock -n 9; then
      echo "fuzz_board: another fuzz_board.sh is already serving $SPOOL" >&2
      exit 2
   fi
fi
echo "fuzz_board: spool $SPOOL, loader $loader, $cmd, waiting for cases"
say "$HEADER"

while :; do
   # Oldest first, so the host's order is preserved.
   f=$(ls -1 "$SPOOL"/in/*.0x*.ldr 2>/dev/null | head -1)
   if [ -z "$f" ]; then
      sleep 0.2
      continue
   fi

   run_case "$f"
   ok=$?
   res=$SPOOL/out/$name.res
   # Written under a temporary name and moved into place: the driver polls
   # for $res with `test -f`, which is true the moment the shell creates it,
   # and an empty answer reads as a board that never replied.
   printf 'status=%s got=0x%s exp=%s cyc=%d us=%d ms=%d\n' \
      "$verdict" "${got:-0}" "$exp" "$cyc" "$us" "$ms" > "$res.part"
   mv "$res.part" "$res"

   if [ $ok -eq 0 ]; then
      rm -f "$f"
   else
      # Report it and carry on.  Whether a wrong answer ends the run is the
      # driver's call, not this program's: fuzz_host.sh stops at the first
      # one, a corpus sweep wants the totals.  A fault is different -- it
      # poisons every case after it, so nothing else here is worth running.
      fail=$((fail + 1))
      mv "$f" "$SPOOL/failed/" 2>/dev/null
      cp "$LOADER_LOG" "$SPOOL/failed/$name.loader" 2>/dev/null
      if [ "$verdict" = FAULT ]; then
         echo "fuzz_board: stopping on the fault; $pass passed before it"
         exit 2
      fi
   fi
done

# end file fuzz_board.sh
