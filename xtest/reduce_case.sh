#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# reduce_case.sh -- shrink a case that selcc gets wrong, checking on the DSP
# Copyright (c) 2026 Jakob Kastelic
#
# usage: reduce_case.sh <case.c> <workdir> [board_ip] [must_contain_regex]
#
# `must_contain_regex` keeps the reduction on the bug you started with.  The
# oracle is only "the host and selcc disagree", so a reduction is free to
# wander off to whatever difference is easiest to reach -- three separate
# CRC-shortcut bugs turned up that way while the bug being chased stayed
# untouched.  Naming something the failing case depends on, say the global
# whose checksum diverges, holds it in place.
#
# Delta reduction over lines: cut a run of lines, keep the cut when the
# smaller program still shows the bug.  A candidate is only believed when it
# is still well-defined C -- a cut that leaves a missing return or a variable
# read before it is set makes the program undefined, and the host compilers
# can agree on an answer for it.  Both have happened: one reduction stripped
# a function to an empty body, another ended up checksumming a global through
# `val >> (i * 8)` with `i` never assigned.  gcc's return-type and
# uninitialized warnings are therefore promoted to errors, and three
# independent host builds have to agree before any answer is trusted.
#
# `-w` must not be added to those command lines: it silences the very
# warnings the `-Werror=` flags promote.
#
# Each candidate boots on the DSP over SPI2, so nothing else may touch the
# board while this runs.
set -u

# The board serialises on GPIO claims, so two loads at once give false
# results: it has made passing cases report a wrong answer and has
# corrupted a reduction mid-run.  Take an exclusive lock for the whole
# run rather than relying on whoever starts the next job to remember.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sr835-board.lock}
if [ -z "${BOARD_LOCK_HELD:-}" ]; then
   export BOARD_LOCK_HELD=1
   # flock execs the command itself, with no shell and no PATH search, so
   # re-enter through bash with an absolute path: `bash script.sh` leaves
   # `$0` relative and bare.
   self=$(cd "$(dirname "$0")" && pwd)/$(basename "$0")
   exec flock "$BOARD_LOCK" bash "$self" "$@"
fi
SRC=$1
W=$2
B=${3:-192.168.0.104}
KEEP=${4:-}
# Where the board keeps dsp_load.  A board that keeps its tools elsewhere
# answered nothing at all, and the oracle read that as "not interesting":
# the reduction then refused its own starting case.
BOARD_BIN=${BOARD_BIN:-/mnt/bin}
SEL=$(cd "$(dirname "$0")/.." && pwd)
# A reduction runs for hours and rebuilding the toolchain under it makes
# every answer after that point untrustworthy -- it has cost two long
# reductions here.  Snapshot the binaries into the work directory and use
# those, so the tree stays free for other work.
T=$W/tools
mkdir -p "$T"
for tool in selcc selas seld selload; do
   cp "$SEL/target/release/$tool" "$T/$tool"
done
export SSHPASS=root
mkdir -p "$W"
printf '#include <stdio.h>\nextern int test_main(void);\nint main(void){ printf("got %%x\\n", test_main()); return 0; }\n' > "$W/w.c"

HOST_FLAGS="-m32 -funsigned-char -std=c99 -Werror=return-type -Werror=uninitialized -Werror=maybe-uninitialized"
# Deleting a line can turn a well-defined program into an undefined one in
# ways no warning catches: cutting `for (i = 0; i < 3; i++)` above an
# initialiser leaves the inner loop indexing with whatever `i` a previous
# loop left behind, and the three host builds then happily agree on an
# answer for a program that is out of bounds.  A sanitizer run rejects
# those, so every candidate has to survive it clean.
SAN_FLAGS="$HOST_FLAGS -fsanitize=address,undefined -fno-sanitize-recover=all"

interesting()
{
   [ -z "$KEEP" ] || grep -qE "$KEEP" "$1" || return 1
   gcc $HOST_FLAGS -O0 -o "$W/h0" "$1" "$W/w.c" -lm 2>/dev/null || return 1
   clang $HOST_FLAGS -O0 -o "$W/h1" "$1" "$W/w.c" -lm 2>/dev/null || return 1
   gcc $HOST_FLAGS -O2 -o "$W/h2" "$1" "$W/w.c" -lm 2>/dev/null || return 1
   local host h1 h2 sel
   host=$(timeout 10 "$W/h0" 2>/dev/null | awk '/^got/{print $2}')
   h1=$(timeout 10 "$W/h1" 2>/dev/null | awk '/^got/{print $2}')
   h2=$(timeout 10 "$W/h2" 2>/dev/null | awk '/^got/{print $2}')
   [ -n "$host" ] && [ "$host" = "$h1" ] && [ "$host" = "$h2" ] || return 1
   gcc $SAN_FLAGS -O0 -o "$W/hs" "$1" "$W/w.c" -lm 2>/dev/null || return 1
   timeout 60 "$W/hs" >/dev/null 2>"$W/san.err" || return 1
   [ -s "$W/san.err" ] && return 1

   $T/selcc -proc ADSP-21565 -char-size-8 -DBOARD_BAUD_DIV=928U \
      -I "$SEL/xtest" -I "$SEL/libsel/include" -S -o "$W/c.s" "$1" 2>/dev/null || return 1
   $T/selas -proc ADSP-21565 -o "$W/c.doj" "$W/c.s" >/dev/null 2>&1 || return 1
   $T/seld -proc ADSP-21565 -T "$SEL/libsel/link.ldf" -o "$W/c.dxe" "$W/c.doj" \
      "$SEL/xtest/build/sel/libxtest_sel.dlb" >/dev/null 2>&1 || return 1
   $T/selload -proc ADSP-21565 -b UARTHOST -f ascii -Width 8 \
      -o "$W/c.ldr" "$W/c.dxe" >/dev/null 2>&1 || return 1
   sshpass -e scp -O -o StrictHostKeyChecking=no "$W/c.ldr" \
      "root@$B:/tmp/reduce_case.ldr" >/dev/null 2>&1 || return 1
   sel=$(sshpass -e ssh -o StrictHostKeyChecking=no "root@$B" \
      "$BOARD_BIN/dsp_load -b 115200 spirun /tmp/reduce_case.ldr 15000 2>/dev/null | awk '/^got/{print \$2}'" 2>/dev/null)
   # Two oracles.  By default the case has to answer, and answer
   # differently from the host.  With HANG=1 the case is interesting when
   # selcc's output never comes back at all -- the shape
   # known_bugs/cctest_csmith_4c2f40aa.c has -- which the default oracle
   # rejects, so a hang could not be reduced.
   if [ -n "${HANG:-}" ]; then
      [ -z "$sel" ]
   else
      [ -n "$sel" ] || return 1
      [ "$host" != "$sel" ]
   fi
}

# The board has to answer before anything is reduced against it: a board
# that never answers makes every candidate look uninteresting, which reads
# as "cannot reduce" rather than "cannot reach the board".
if ! sshpass -e ssh -o StrictHostKeyChecking=no "root@$B" \
      "test -x $BOARD_BIN/dsp_load" >/dev/null 2>&1; then
   echo "reduce_case: no $BOARD_BIN/dsp_load on $B -- set BOARD_BIN" >&2
   exit 1
fi

cp "$SRC" "$W/cur.c"
interesting "$W/cur.c" || { echo "the starting case is not interesting -- abort"; exit 1; }
echo "start: $(wc -l < "$W/cur.c") lines"

for chunk in 64 32 16 8 4 2 1; do
   progress=1
   while [ $progress -eq 1 ]; do
      progress=0
      i=$(wc -l < "$W/cur.c")
      while [ "$i" -gt 0 ]; do
         lo=$(( i - chunk + 1 )); [ $lo -lt 1 ] && lo=1
         sed "${lo},${i}d" "$W/cur.c" > "$W/try.c"
         if interesting "$W/try.c"; then
            cp "$W/try.c" "$W/cur.c"
            progress=1
            echo "  cut ${lo}-${i} -> $(wc -l < "$W/cur.c") lines"
         fi
         i=$(( lo - 1 ))
      done
   done
   echo "chunk $chunk done: $(wc -l < "$W/cur.c") lines"
done
echo "=== reduced to $(wc -l < "$W/cur.c") lines: $W/cur.c ==="
