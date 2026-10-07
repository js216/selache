#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# loaderchk.sh -- boot the vendor loader's image of our own executables
# Copyright (c) 2026 Jakob Kastelic
#
# usage: loaderchk.sh [count] [ldr-dir]
#    eg: loaderchk.sh 40
#
# selload turns a seld executable into a boot stream, and nothing outside
# selache ever checked either of them: seld's placement and selload's
# stream were only ever read by each other.  CCES ships `elfloader`,
# which does the same job from the same .dxe, so pointing it at our
# executables and booting what it produces judges the linker and the
# loader against the vendor in one step.
#
# It only became possible once seld carried `.adi.attributes` into the
# executable.  Without that section elfloader reports "Unknown return
# value 0 for attribute tag Tag_Scn_bit_size" for every section, packs
# them as though each were 32-bit data, and the image it writes does not
# boot -- measured, not assumed.
#
# Build the images first:
#
#     ./run.py build
#
# The board is configured as for run.py: fpga_load load and lmx_load
# init since the last cold boot.
set -u

COUNT=${1:-40}
SRC=${2:-build/sel}
CCES=${CCES_ROOT:-/opt/analog/cces/3.1.0}
ELFLOADER=${ELFLOADER:-$CCES/elfloader}
PROC=${CCES_PROC:-ADSP-21569}

[ -x "$ELFLOADER" ] || { echo "loaderchk: no elfloader at $ELFLOADER" >&2; exit 2; }
[ -d "$SRC" ] || { echo "loaderchk: no such directory: $SRC" >&2; exit 2; }

W=$(mktemp -d)
trap 'rm -rf "$W"' EXIT

# The expected answer travels in the .ldr file name, so reuse it: the
# vendor image of the same program has to answer the same.
built=0
failed_build=0
for f in $(ls "$SRC"/*.0x*.ldr 2>/dev/null | head -"$COUNT"); do
   b=$(basename "$f")
   stem=${b%%.0x*}
   hex=$(echo "$b" | sed 's/.*\.\(0x[0-9a-f]*\)\.ldr/\1/')
   dxe="$SRC/$stem.dxe"
   [ -f "$dxe" ] || continue
   if "$ELFLOADER" -proc "$PROC" -b UARTHOST -f ASCII -Width 8 -NoFillBlock \
         "$dxe" -o "$W/$stem.$hex.ldr" >"$W/$stem.err" 2>&1; then
      built=$((built + 1))
   else
      failed_build=$((failed_build + 1))
      [ "$failed_build" -le 3 ] && sed 's/^/  /' "$W/$stem.err" | head -2
   fi
done

echo "loaderchk: $built vendor images built from $SRC, $failed_build refused"
[ "$built" -gt 0 ] || exit 1

python3 board.py "$W"/*.ldr > "$W/board.log"
echo "loaderchk: $(grep -c 'status=PASS' "$W/board.log") of $built passed"
grep -v 'status=PASS' "$W/board.log" | head -10
! grep -qv 'status=PASS' "$W/board.log"
