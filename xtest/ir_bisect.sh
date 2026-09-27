#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# ir_bisect.sh -- find the IR pass that miscompiles a case
# Copyright (c) 2026 Jakob Kastelic
#
# usage: ir_bisect.sh <case.c> <workdir> [board_ip]
#
# selcc reads SELCC_SKIP_IR_PASSES, so a miscompile can be attributed to a pass
# by building the case with different passes withheld instead of reducing the
# source.  Start from "skip everything" -- which has to agree with the host,
# or the bug is below the AST optimizer -- and re-enable as many passes as
# possible while the answer stays right.  Whatever is still skipped at the end
# is the pass, or the pair of passes, that causes it.
#
# Each probe boots the case on the DSP over SPI2, so nothing else may be using
# the board while this runs.
# The board keeps its tools where BOARD_BIN says, as the sweep does.
BOARD_BIN=${BOARD_BIN:-/mnt/bin}
set -u

# The board serialises on GPIO claims, so two loads at once give false
# results.  Take an exclusive lock for the whole run.
BOARD_LOCK=${BOARD_LOCK:-/tmp/sr835-board.lock}
if [ -z "${BOARD_LOCK_HELD:-}" ]; then
   export BOARD_LOCK_HELD=1
   self=$(cd "$(dirname "$0")" && pwd)/$(basename "$0")
   exec flock "$BOARD_LOCK" bash "$self" "$@"
fi
SRC=$1
W=$2
B=${3:-192.168.0.104}
SEL=$(cd "$(dirname "$0")/.." && pwd)
T=$SEL/target/release
export SSHPASS=root
mkdir -p "$W"

printf '#include <stdio.h>\nextern int test_main(void);\nint main(void){ printf("got %%x\\n", test_main()); return 0; }\n' > "$W/w.c"
gcc -m32 -funsigned-char -std=c99 -Werror=return-type -O0 -o "$W/h0" "$SRC" "$W/w.c" -lm 2>/dev/null || {
   echo "the case does not build on the host"; exit 1; }
host=$(timeout 10 "$W/h0" | awk '/^got/{print $2}')

run_one()
{
   SELCC_SKIP_IR_PASSES="$1" $T/selcc -proc ADSP-21565 -char-size-8 \
      -DBOARD_BAUD_DIV=928U -I "$SEL/xtest" -I "$SEL/libsel/include" \
      -S -o "$W/c.s" "$SRC" 2>/dev/null || return 1
   $T/selas -proc ADSP-21565 -o "$W/c.doj" "$W/c.s" >/dev/null 2>&1 || return 1
   $T/seld -proc ADSP-21565 -T "$SEL/libsel/link.ldf" -o "$W/c.dxe" "$W/c.doj" \
      "$SEL/xtest/build/sel/libxtest_sel.dlb" >/dev/null 2>&1 || return 1
   $T/selload -proc ADSP-21565 -b UARTHOST -f ascii -Width 8 \
      -o "$W/c.ldr" "$W/c.dxe" >/dev/null 2>&1 || return 1
   sshpass -e scp -O -o StrictHostKeyChecking=no "$W/c.ldr" \
      "root@$B:/tmp/pass_bisect.ldr" >/dev/null 2>&1 || return 1
   sshpass -e ssh -o StrictHostKeyChecking=no "root@$B" \
      "$BOARD_BIN"'/dsp_load -b 115200 spirun /tmp/pass_bisect.ldr 20000 2>/dev/null | awk "/^got/{print \$2}"' 2>/dev/null
}
ok() { [ "$(run_one "$(printf '%s,' "$@")")" = "$host" ]; }

# The IR pipeline is a straight-line sequence rather than a table, so the
# names come from the `ir_pass!` invocations that drive it.
mapfile -t SKIP < <(sed -n 's/.*ir_pass!([^,]*, "\([a-z0-9_]*\)".*/\1/p' \
   "$SEL/selcc/src/emit_asm.rs" | sort -u)
echo "host says $host; ${#SKIP[@]} IR passes to attribute"

[ "$(run_one "")" = "$host" ] && { echo "the case already agrees -- nothing to attribute"; exit 1; }
ok "${SKIP[@]}" || { echo "still wrong with every IR pass skipped -- the bug is in lowering, isel, regalloc or emission"; exit 2; }

chunk=$(( ${#SKIP[@]} / 2 ))
while [ "$chunk" -ge 1 ]; do
   i=0
   while [ $i -lt ${#SKIP[@]} ]; do
      cand=("${SKIP[@]:0:$i}" "${SKIP[@]:$((i+chunk))}")
      if [ ${#cand[@]} -gt 0 ] && ok "${cand[@]}"; then
         SKIP=("${cand[@]}")
         echo "  ${#SKIP[@]} passes still needed"
      else
         i=$((i+chunk))
      fi
   done
   chunk=$((chunk/2))
done
echo "=== ${#SKIP[@]} pass(es) account for it: ${SKIP[*]} ==="
