#!/bin/sh
# SPDX-License-Identifier: BSD-3-Clause
# fuzz_board.sh -- board half of the csmith fuzz harness: run what arrives
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_board.sh [spool]            serve fuzz_host.sh (default /tmp/fuzz)
#        fuzz_board.sh -b <dir>           run every case in <dir>, then exit
#
# Both halves of the board's job, so only one program has to be deployed.
#
# Serving fuzz_host.sh: runs forever.  The host drops a boot stream named
# cctest_<name>.0x<expect>.ldr into <spool>/in and this boots it, reads the
# harness's "got <hex> ticks <hex>" line back, compares against the expect
# that travelled in the filename, and writes <spool>/out/<name>.res for the
# host to collect.  It stops at the first case that does not pass, leaving
# that .ldr in <spool>/failed and a .res saying why: the host is generating
# cases faster than anyone can read them, so the first one that fails is the
# one to look at.
#
# Batch (-b): boots every case in a directory once and reports totals, which
# is what a corpus sweep wants.  A wrong answer is counted and the run goes
# on, because the point is how many of the corpus pass.
#
# Either way ~SYS_FAULT stops the run at once.  A faulted DSP poisons every
# case after it, so continuing would only produce meaningless failures.
#
# Set BOARD_BIN if dsp_load is not in /tmp (a board booted from the read-only
# rootfs has no /mnt/bin; the firmware README deploys to /tmp).

set -u

BATCH_DIR=
if [ "${1:-}" = "-b" ]; then
   BATCH_DIR=${2:-}
   [ -n "$BATCH_DIR" ] || { echo "fuzz_board: -b needs a directory" >&2; exit 2; }
   shift 2
fi

SPOOL=${1:-/tmp/fuzz}
BOARD_BIN=${BOARD_BIN:-/tmp}
loader=${DSP_LOAD:-$BOARD_BIN/dsp_load}
wait_ms=${DSP_WAIT_MS:-2000}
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

n=0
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
   out=$(locked "$loader" "$cmd" "$f" "$wait_ms" 2>/dev/null)
   t1=$(now_cs)
   ms=$(((t1 - t0) * 10))

   got=$(echo "$out" | awk '/^got /{print $2; exit}')
   ticks=$(echo "$out" | awk '/^got /{print $4; exit}')
   if [ -n "$ticks" ]; then
      cyc=$((0x$ticks)); us=$((cyc * 1000 / ticks_per_ms))
   else
      cyc=0; us=0
   fi

   why=
   if ! fault_clear; then
      verdict=FAULT; why="~SYS_FAULT asserted after the case"
   elif [ -z "$got" ]; then
      verdict=NORESULT; why="no 'got' line in $wait_ms ms"
   elif [ $((0x$got)) -eq $((exp)) ]; then
      verdict=PASS; pass=$((pass + 1))
   else
      verdict=MISMATCH; why="expect $exp got 0x$got"
   fi

   say "#$n $name ${ms}ms ${us}us ${cyc}cyc got=0x${got:-?} $verdict $why"
   [ "$verdict" = PASS ]
}
trap 'summary; exit 0' INT TERM
trap 'summary' USR1

# Names the fields of every case line below, in order.
HEADER="# idx case wall_ms dsp_us cycles got verdict [why]"

if [ -n "$BATCH_DIR" ]; then
   set -- "$BATCH_DIR"/*.0x*.ldr
   [ -e "$1" ] || { echo "fuzz_board: no cases in $BATCH_DIR" >&2; exit 1; }
   total=$#
   echo "fuzz_board: $total cases from $BATCH_DIR, loader $loader, $cmd"
   say "$HEADER"
   for f do
      if ! run_case "$f"; then
         if [ "$verdict" = FAULT ]; then
            echo "fuzz_board: stopping at the first fault; $pass passed before it"
            exit 2
         fi
         fail=$((fail + 1))
      fi
   done
   printf 'fuzz_board: %d passed, %d failed of %d\n' "$pass" "$fail" "$total"
   [ "$fail" -eq 0 ]
   exit $?
fi

mkdir -p "$SPOOL/in" "$SPOOL/out" "$SPOOL/failed" || exit 2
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
   printf 'status=%s got=0x%s exp=%s cyc=%d us=%d ms=%d\n' \
      "$verdict" "${got:-0}" "$exp" "$cyc" "$us" "$ms" > "$res"

   if [ $ok -eq 0 ]; then
      rm -f "$f"
   else
      mv "$f" "$SPOOL/failed/" 2>/dev/null
      echo "fuzz_board: stopping on $verdict; $pass passed before it"
      echo "fuzz_board: the case is $SPOOL/failed/$(basename "$f")"
      [ "$verdict" = FAULT ] && exit 2
      exit 1
   fi
done

# end file fuzz_board.sh
