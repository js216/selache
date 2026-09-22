#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# hexchk.sh --- check selhex's output against the CCES one
# Copyright (c) 2026 Jakob Kastelic
#
# usage: hexchk.sh <file.dxe>...
#
# selhex is HEX2S: Intel HEX in, Motorola S-records out.  Its unit
# tests only ever checked it against itself, and it wrote two things
# hexutil does not -- an S0 header record on every S1/S2/S3 file, and a
# decoded binary image for `-striphex` where hexutil leaves the hex
# digits with the record framing stripped.  Both make the output a
# different file from the one it is meant to be.
#
# Each .dxe is turned into Intel HEX by elfloader for several boot
# modes, then converted by both and compared byte for byte.
set -u
CCES=${CCES:-/opt/analog/cces/3.1.0}
SELHEX=${SELHEX:-$(dirname "$0")/../target/release/selhex}
PROC=${PROC:-ADSP-21569}
[ $# -gt 0 ] || { echo "usage: hexchk.sh <file.dxe>..." >&2; exit 2; }
tmp=$(mktemp -d); trap 'rm -rf "$tmp"' EXIT
n=0; bad=0
for dxe in "$@"; do
   for boot in SPI UART SPIFLASH; do
      "$CCES/elfloader" -proc "$PROC" -si-revision any -b "$boot" -f HEX \
         -width 8 -o "$tmp/in.hex" "$dxe" >/dev/null 2>&1 || continue
      for mode in -s1 -s2 -s3 -striphex; do
         rm -f "$tmp/a" "$tmp/b"
         "$SELHEX" "$tmp/in.hex" "$mode" -o "$tmp/a" >/dev/null 2>&1
         "$CCES/hexutil" "$tmp/in.hex" "$mode" -o "$tmp/b" >/dev/null 2>&1
         n=$((n + 1))
         # An image whose addresses do not fit the requested S format is
         # refused by both, and refusing together is agreement.  Comparing
         # the files alone reports that as a difference and reads like a
         # harness fault, which is how the truncation bug stayed hidden.
         if [ -f "$tmp/a" ] && [ -f "$tmp/b" ]; then
            if ! cmp -s "$tmp/a" "$tmp/b"; then
               bad=$((bad + 1))
               printf 'DIFFER %s %s %s\n' "$(basename "$dxe")" "$boot" "$mode"
               cmp "$tmp/a" "$tmp/b" 2>&1 | head -1
            fi
         elif [ -f "$tmp/a" ] || [ -f "$tmp/b" ]; then
            bad=$((bad + 1))
            if [ -f "$tmp/a" ]; then who="selhex wrote one, hexutil refused"
            else who="hexutil wrote one, selhex refused"; fi
            printf 'DIFFER %s %s %s -- %s\n' \
                   "$(basename "$dxe")" "$boot" "$mode" "$who"
         fi
         rm -f "$tmp/a" "$tmp/b"
      done
   done
done
printf '%d/%d conversions identical to hexutil\n' "$((n - bad))" "$n"
[ "$bad" -eq 0 ]
