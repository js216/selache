#!/bin/sh
# SPDX-License-Identifier: BSD-3-Clause
# fuzz_board.sh -- the board's job queue: run each boot stream that arrives
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_board.sh [spool]            (default spool /tmp/fuzz)
#
# Runs forever, the one queue every host-side client shares: board.py for
# the runner, the agents and anyone else.  Clients name their jobs uniquely,
# so any number of them can queue at once and each collects only its own.
#
# A client drops a boot stream named
# <name>.0x<expect>.ldr into <spool>/in, or <spool>/first to go ahead of
# every job in <spool>/in (run.py corpus does, its fuzz does not), and this
# boots it, reads the
# harness's "got <hex> ticks <hex>" line back, compares against the expect
# that travelled in the filename, and writes <spool>/out/<name>.res for the
# host to collect.  A case that does not pass leaves its .ldr and the end of
# the loader's log in <spool>/failed, the newest FAILED_KEEP (20) of them,
# and a .res saying why, and the run carries on: whether a wrong answer ends
# the run is the driver's decision, not this program's.  Results and
# half-sent uploads an hour old are deleted.  Every case gets a line on
# stdout; when that is a file past LOG_MAX (1 MiB) it is emptied, so start
# it with >> to have the next line written at its new end.
#
# ~SYS_FAULT fails the case the moment it is asserted (dsp_load watches it
# while it waits for the answer) and again if it is asserted after the
# answer; the next case's boot resets the DSP, so the queue carries on.
# dsp_load stops reading at the fault, but the core runs on after one and
# the harness prints a "fault" line with the SEC's fault status before its
# result (xtest/report.c), so this reads the UART on until that result, at
# most FAULT_TAIL_MS (20 s), and puts the line in the case's reason: the
# SEC's FSTAT, FSID (the source's number in the low byte), that source's
# SSTAT, then L2CTL0's STAT, ET0, EADDR0, ET1 and EADDR1.  A case that
# takes a core exception prints a "trap" line itself before it raises the
# fault (libsel/src/support/startup.s); that line is the reason then, and
# no tail is read.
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
# How long to wait for a case to print its answer.  The harness counts
# 64-bit ticks (xtest/report.c), so a case may run past the timer's 40.2 s
# wrap and still report its real count.
wait_ms=${DSP_WAIT_MS:-2000}
fault_tail_ms=${FAULT_TAIL_MS:-20000}
uart=${DSP_UART:-/dev/ttySTM4}

# A case that does not answer in `wait_ms` gets one more chance with this
# much longer wait before it is called a hang.  The host-side filter keeps
# anything whose gcc binary runs under $CSMITH_RUN_TIMEOUT (2 s), and the
# DSP:host ratio is not a constant -- it ran from 15x (a 1.9 s host case took
# 28 s) to 92x (a 0.48 s host case took 44 s), depending on how much of the
# work lands in software helpers.  So "no answer yet" is a poor proxy for
# "hung", and calling one a failure stops a fuzz run for nothing.
slow_wait_ms=${DSP_SLOW_WAIT_MS:-0}
# spirun boots over SPI2 through the FPGA, an order of magnitude quicker than
# UART, and the boot is what each case spends its time on.
cmd=${DSP_CMD:-spirun}

# SCLK0 is SYS_CLKIN0 * 60 / 16 = 106.875 MHz, so this many ticks per ms.
ticks_per_ms=106875

# The board serialises on GPIO claims -- two loads at once have made a
# passing case report a wrong answer -- so every DSP touch goes through this
# lock, which anything else loading the DSP takes too.  Per case, not for
# the whole run: this program never exits on its own.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sel-board.lock}
FAILED_KEEP=${FAILED_KEEP:-20}
LOG_MAX=${LOG_MAX:-1048576}
locked() { flock "$BOARD_LOCK" "$@"; }

if [ ! -x "$loader" ]; then
   echo "fuzz_board: $loader is not executable; set DSP_LOAD or BOARD_BIN" >&2
   exit 2
fi

# Read without touching the DSP: `dsp_load status` resets it to look, which
# clears the fault it is looking for.
fault_clear()
{
   locked "$loader" fault > /dev/null 2>&1
}

# What a faulted case still prints, into $DSP_OUT, up to its result line or
# `fault_tail_ms`: each cat returns after a second without data.
fault_tail()
{
   saved=$(stty -F "$uart" -g) || return
   stty -F "$uart" min 0 time 10
   end=$(( $(now_cs) + fault_tail_ms / 10 ))
   while [ "$(now_cs)" -lt "$end" ]; do
      cat "$uart" >> "$DSP_OUT"
      tr -d '\000\r' < "$DSP_OUT" | grep -a -q '^got ' && break
   done
   stty -F "$uart" "$saved"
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

# One line per job, the time and then the verdict first so a long job name
# cannot push it out of sight; on a terminal capped at 80 columns, before the colour, since an
# escape sequence is characters to `cut`.
say()
{
   if [ -t 1 ]; then
      printf '%s %s\n' "$(date -u '+%FT%TZ')" "$*" | cut -c1-80 | $verdict_colour
   else
      printf '%s %s\n' "$(date -u '+%FT%TZ')" "$*"
   fi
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

# What the loader printed for the try just made, into its log, ended
# with a line break as each try's section is.
log_output()
{
   cat "$DSP_OUT" >> "$LOADER_LOG"
   if [ -n "$(tail -c 1 "$DSP_OUT")" ]; then
      echo >> "$LOADER_LOG"
   fi
}

# Sets `got` and `ticks` from the harness's "got %x ticks %x" line, and
# `garbled` when a line starts "got " but is not that: the line is printed
# through the case's own libsel, and a broken formatter breaks it too.
read_answer()
{
   out=$(tr -d '\000\r' < "$DSP_OUT")
   line=$(echo "$out" | grep -a -m 1 -E '^got [0-9a-fA-F]{1,8} ticks [0-9a-fA-F]{1,8}')
   got=$(echo "$line" | awk '{print $2}')
   ticks=$(echo "$line" | awk '{print $4}')
   garbled=
   [ -z "$got" ] && echo "$out" | grep -a -q '^got ' && garbled=1
   faulted=$(echo "$out" | sed -n 's/^dsp_load: \(~SYS_FAULT asserted .*\)/\1/p')
}

# One case, given its .ldr.  Sets `verdict` and `why`, and counts it.
# What the loader printed stays in $DSP_OUT byte for byte, a NUL the
# program printed among them, for the client; a shell variable cannot
# hold a NUL, so `out`, which the answer is read from, has them removed.
run_case()
{
   f=$1
   base=$(basename "$f" .ldr)
   exp=$(echo "$base" | sed 's/.*\.\(0x[0-9a-fA-F]*\)$/\1/')
   name=$(echo "$base" | sed 's/\.0x[0-9a-fA-F]*$//')
   # A job named NAME.wMS.0xEXPECT.ldr may run MS ms and gets no slow
   # retry: its client knows how long it takes.
   job_ms=$(echo "$name" | sed -n 's/.*\.w\([0-9][0-9]*\)$/\1/p')
   try_ms=${job_ms:-$wait_ms}
   # Tells the client the job has left the queue: its wait for the answer
   # runs from here, not from when it queued the job.
   : > "$SPOOL/out/$name.run"

   n=$((n + 1))

   t0=$(now_cs)
   : > "$LOADER_LOG"
   locked "$loader" -b "$baud" "$cmd" "$f" "$try_ms" > "$DSP_OUT" 2>> "$LOADER_LOG"
   t1=$(now_cs)
   ms=$(((t1 - t0) * 10))
   try1_ms=$ms
   printf '== try 1, %s ms budget, %s ms elapsed ==\n' "$try_ms" "$try1_ms" >> "$LOADER_LOG"
   log_output

   read_answer
   # No answer yet: give it the long wait once.  If it answers now it was
   # slow, not hung.  A fault or a garbled answer is no slow case.
   slow=
   if [ "$slow_wait_ms" -gt 0 ] && [ -z "$job_ms" ] && [ -z "$got" ] && [ -z "$faulted" ] && [ -z "$garbled" ]; then
      locked "$loader" -b "$baud" "$cmd" "$f" "$slow_wait_ms" > "$DSP_OUT" 2>> "$LOADER_LOG"
      printf '== try 2, %s ms budget ==\n' "$slow_wait_ms" >> "$LOADER_LOG"
      log_output
      read_answer
      [ -n "$got" ] && slow=1
      t1=$(now_cs)
      ms=$(((t1 - t0) * 10))
   fi
   if [ -n "$faulted" ] && ! tr -d '\000\r' < "$DSP_OUT" | grep -a -q '^trap '; then
      { flock 8; fault_tail; } 8> "$BOARD_LOCK"
      printf '== after the fault, %s ms budget ==\n' "$fault_tail_ms" >> "$LOADER_LOG"
      read_answer
   fi
   if [ -n "$ticks" ]; then
      cyc=$((0x$ticks)); us=$((cyc * 1000 / ticks_per_ms))
   else
      cyc=0; us=0
   fi

   why=
   cause=$(tr -d '\000\r' < "$DSP_OUT" | grep -a -m 1 -E '^(fault|trap) ')
   if [ -n "$faulted" ]; then
      verdict=FAULT; why="$faulted${cause:+; $cause}"
   elif ! fault_clear; then
      verdict=FAULT; why="~SYS_FAULT asserted after the answer${cause:+; $cause}"
   elif [ -n "$garbled" ]; then
      verdict=GARBLED; why="a 'got' line with no hex result in it"
   elif [ -z "$got" ]; then
      verdict=NORESULT; why="no 'got' line in ${ms} ms over two tries"
   elif [ $((0x$got)) -eq $((exp)) ]; then
      verdict=PASS; pass=$((pass + 1))
      [ -n "$slow" ] && why="answered only on the retry, ${try1_ms} ms into a ${wait_ms} ms first try"
   else
      verdict=MISMATCH; why="expect $exp got 0x$got"
   fi

   if [ -n "$got" ]; then gotf=$(printf '%08x' "$((0x$got))"); else gotf=????????; fi
   say "$(printf '%-8s %6sms %9sus %10scyc got=0x%s %s %s' \
      "$verdict" "$ms" "$us" "$cyc" "$gotf" "$name" "$why")"

   # A first try that gave up before its budget is the same fault a NORESULT
   # is, caught on a case that answered second time round.  Nothing else
   # keeps what the loader said about it.
   [ -n "$slow" ] && tail -c 65536 "$LOADER_LOG" > "$SPOOL/failed/$name.slow.loader"
   [ "$verdict" = PASS ]
}
trap 'summary; exit 0' INT TERM
trap 'summary' USR1

# Keeps the newest FAILED_KEEP cases in failed/, drops results and uploads
# whose client went away without collecting them, and empties a log file
# grown past LOG_MAX.
prune()
{
   if [ -f /proc/$$/fd/1 ] && [ "$(wc -c < /proc/$$/fd/1)" -gt "$LOG_MAX" ]; then
      : > /proc/$$/fd/1
   fi
   ls -1t "$SPOOL"/failed/*.ldr 2>/dev/null | tail -n +$((FAILED_KEEP + 1)) |
   while read -r old; do
      rm -f "$old" "${old%.0x*.ldr}".loader
   done
   ls -1t "$SPOOL"/failed/*.slow.loader 2>/dev/null | tail -n +$((FAILED_KEEP + 1)) |
   while read -r old; do rm -f "$old"; done
   ls -1t "$SPOOL"/failed/*.loader 2>/dev/null | grep -v '\.slow\.loader$' | tail -n +$((FAILED_KEEP + 1)) |
   while read -r old; do rm -f "$old"; done
   find "$SPOOL/out" -type f -mmin +60 -exec rm -f {} +
   find "$SPOOL/first" "$SPOOL/in" -type f -mmin +60 \( -name '.*' -o ! -name '*.0x*.ldr' \) -exec rm -f {} +
}

# Names the fields of every case line below, in order.
HEADER="# time verdict wall_ms dsp_us cycles got job [why]"

mkdir -p "$SPOOL/first" "$SPOOL/in" "$SPOOL/out" "$SPOOL/failed" || exit 2
LOADER_LOG=$SPOOL/.loader
DSP_OUT=$SPOOL/.dsp_out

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
prune
echo "fuzz_board: spool $SPOOL, loader $loader, $cmd, waiting for cases"
printf '%s\n' "$HEADER"

while :; do
   # first/ before in/: a corpus run's jobs before the fuzzers'.  Within
   # each, oldest first: its clients are served in the order their jobs
   # arrived.
   f=$(ls -1tr "$SPOOL"/first/*.0x*.ldr 2>/dev/null | head -1)
   [ -z "$f" ] && f=$(ls -1tr "$SPOOL"/in/*.0x*.ldr 2>/dev/null | head -1)
   if [ -z "$f" ]; then
      sleep 0.2
      continue
   fi

   run_case "$f"
   ok=$?
   res=$SPOOL/out/$name.res
   # What the DSP sent, for a client that checks what a program prints;
   # there before the result, which is what the client waits for.
   cp "$DSP_OUT" "$SPOOL/out/$name.txt"
   # Written under a temporary name and moved into place: the driver polls
   # for $res with `test -f`, which is true the moment the shell creates it,
   # and an empty answer reads as a board that never replied.
   printf 'status=%s got=0x%s exp=%s cyc=%d us=%d ms=%d\n' \
      "$verdict" "${got:-0}" "$exp" "$cyc" "$us" "$ms" > "$res.part"
   mv "$res.part" "$res"
   rm -f "$SPOOL/out/$name.run"

   if [ $ok -eq 0 ]; then
      rm -f "$f"
   else
      # Report it and carry on.  Whether a wrong answer ends the run is the
      # client's call, not this program's: `run.py fuzz` stops at the first
      # one, `run.py corpus` wants the totals.
      fail=$((fail + 1))
      mv "$f" "$SPOOL/failed/" 2>/dev/null
      tail -c 65536 "$LOADER_LOG" > "$SPOOL/failed/$name.loader"
   fi
   [ $((n % 100)) -eq 0 ] && prune
done

# end file fuzz_board.sh
