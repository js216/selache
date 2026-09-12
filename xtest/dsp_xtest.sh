#!/bin/sh
# SPDX-License-Identifier: BSD-3-Clause
# dsp_xtest.sh -- run selache's cctest cases on the DSP and check every result
# Copyright (c) 2026 Jakob Kastelic
#
# usage: dsp_xtest.sh [dir]
#
# Each case is a boot stream named cctest_<name>.0x<expect>.ldr, so the value
# the case must return travels with the file.  Boot it, read the harness's
# "got <hex> ticks <hex>" line back over UART7, and compare.
#
# The harness times itself with TIMER0 counting SCLK0, so its ticks are DSP
# cycles; the wall time alongside them is dominated by the boot stream
# transfer, not by the case.  Set NO_COLOR to drop the escape codes.

dir=${1:-/tmp/sweep}
BOARD_BIN=${BOARD_BIN:-/mnt/bin}
loader=${DSP_LOAD:-$BOARD_BIN/dsp_load}

# A loader that is not there used to fail `fault_clear`, which reports
# the case as "~SYS_FAULT asserted before the case" -- a healthy board
# accused of a fault, and the sweep stopped on the first one.  Say what
# is actually wrong instead.
if [ ! -x "$loader" ]; then
   echo "dsp_xtest: $loader is not executable; set DSP_LOAD or BOARD_BIN" >&2
   exit 2
fi
wait_ms=${DSP_WAIT_MS:-2000}
# `spirun` boots over SPI2 through the FPGA, `run` over UART.  SPI2 is an
# order of magnitude quicker and the boot is what a sweep spends its time on,
# so a sweep of thousands of cases only finishes over SPI2.
cmd=${DSP_CMD:-spirun}

# SCLK0 is SYS_CLKIN0 * 60 / 16 = 106.875 MHz, i.e. 106875 ticks per
# millisecond, which is also how ticks are turned into microseconds below.
ticks_per_ms=106875

if [ -n "$NO_COLOR" ]; then
   red=''; grn=''; dim=''; off=''
else
   red=$(printf '\033[31m'); grn=$(printf '\033[32m')
   dim=$(printf '\033[2m');  off=$(printf '\033[0m')
fi

# ~SYS_FAULT must be clear before and after every case.  A faulted DSP poisons
# every case that follows, so the sweep stops at the first one rather than
# reporting thousands of meaningless failures: the fault is the bug to debug.
fault_clear()
{
   "$loader" status 2>&1 | grep -q 'no fault is asserted'
}

abort_on_fault()
{
   printf '[%4d/%4d] %-44s %sFAULT%s -- ~SYS_FAULT asserted %s the case\n' \
      "$i" "$total" "$1" "$red" "$off" "$2"
   echo "dsp_xtest: stopping at the first fault; $pass passed before it"
   exit 2
}

# Centiseconds since boot, for per-case wall time.
now_cs()
{
   read -r up _ < /proc/uptime
   echo "${up%.*}${up#*.}"
}

set -- "$dir"/*.0x*.ldr
[ -e "$1" ] || { echo "no cases in $dir"; exit 1; }

total=$#
i=0
pass=0
fail=0

for f do
   i=$((i + 1))
   name=$(basename "$f" .ldr)
   exp=$(echo "$name" | sed 's/.*\.\(0x[0-9a-fA-F]*\)$/\1/')
   case_name=$(echo "$name" | sed 's/\.0x[0-9a-fA-F]*$//')

   fault_clear || abort_on_fault "$case_name" "before"

   t0=$(now_cs)
   out=$("$loader" "$cmd" "$f" "$wait_ms" 2>/dev/null)
   t1=$(now_cs)

   fault_clear || abort_on_fault "$case_name" "after"

   got=$(echo "$out" | awk '/^got /{print $2; exit}')
   ticks=$(echo "$out" | awk '/^got /{print $4; exit}')
   wall=$(((t1 - t0) * 10))

   if [ -n "$ticks" ]; then
      us=$((0x$ticks * 1000 / ticks_per_ms))
      timing=$(printf '%10s cyc %8s us' "$((0x$ticks))" "$us")
   else
      timing=$(printf '%10s     %8s   ' '-' '-')
   fi

   if [ -z "$got" ]; then
      verdict="${red}FAIL${off}"
      detail=" expect=$exp got=<no result>"
      fail=$((fail + 1))
   elif [ $((0x$got)) -eq $((exp)) ]; then
      verdict="${grn}PASS${off}"
      detail=''
      pass=$((pass + 1))
   else
      verdict="${red}FAIL${off}"
      detail=" expect=$exp got=0x$got"
      fail=$((fail + 1))
   fi

   printf '[%4d/%4d] %-44s %s %s%s %5s ms%s%s\n' \
      "$i" "$total" "$case_name" "$verdict" \
      "$dim" "$timing" "$wall" "$off" "$detail"
done

echo "dsp_xtest: $pass passed, $fail failed of $total"
[ "$fail" -eq 0 ]

# end file dsp_xtest.sh
