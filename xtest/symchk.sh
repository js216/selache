#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# symchk.sh --- check selsyms against the CCES one
# Copyright (c) 2026 Jakob Kastelic
#
# usage: symchk.sh <file.dxe|file.doj>...
#
# selsyms prints LDF symbol definitions, and it printed the undefined
# ones too -- every external a relocatable object refers to came out as
# `name = 0x0;`, which in a linker description file defines that name
# at the bottom of memory.  Executables have no undefined symbols left,
# so only an object file shows it.
#
# Each file is listed by both and the output compared.  Feed it .doj
# files, not just .dxe: the two agree on an executable either way.
set -u
CCES=${CCES:-/opt/analog/cces/3.1.0}
SELSYMS=${SELSYMS:-$(dirname "$0")/../target/release/selsyms}
[ $# -gt 0 ] || { echo "usage: symchk.sh <file.dxe|file.doj>..." >&2; exit 2; }
tmp=$(mktemp -d); trap 'rm -rf "$tmp"' EXIT
n=0; bad=0
for f in "$@"; do
   "$SELSYMS" "$f" > "$tmp/a" 2>&1; ra=$?
   "$CCES/elfsyms" "$f" > "$tmp/b" 2>&1; rb=$?
   n=$((n + 1))
   # A file both reject is an agreement; only the wording differs.
   if [ "$ra" -ne 0 ] && [ "$rb" -ne 0 ]; then continue; fi
   if [ "$ra" -ne "$rb" ] || ! cmp -s "$tmp/a" "$tmp/b"; then
      bad=$((bad + 1))
      printf 'DIFFER %s (rc %d/%d)\n' "$(basename "$f")" "$ra" "$rb"
      diff "$tmp/a" "$tmp/b" | head -6
   fi
done
printf '%d/%d symbol listings identical to elfsyms\n' "$((n - bad))" "$n"
[ "$bad" -eq 0 ]
