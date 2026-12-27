#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# localechk.sh -- the libraries come out the same whatever the locale
# Copyright (c) 2026 Jakob Kastelic
#
# usage: localechk.sh
#
# GNU Make's $(wildcard) and the shell's globs list files in the locale's
# collation order: under a UTF-8 locale `window_apply.c` sorts before
# `window.c`, under LC_ALL=C after it.  A list built from them and used
# in order (an archive's members, the objects a link takes) then follows
# the locale of whoever runs the build.  This checks both halves:
#
#  1. every $(wildcard ...) in the repository's Makefiles is inside a
#     $(sort ...) on its line, so no list can follow the locale;
#  2. the xtest library archive, built under LC_ALL=C and under a locale
#     with dictionary collation, is the same bytes, but for the members'
#     dates (an archive member keeps its object's modification time).
#
# Needs the release tools (cargo build --release) and a locale such as
# en_US.UTF-8 (locale -a); exit status 0 when both hold, 1 when either
# fails, 2 when it cannot run.
set -u
HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(cd "$HERE/.." && pwd)

bad=0
while IFS= read -r f; do
   while IFS= read -r hit; do
      echo "UNSORTED $f:$hit"
      bad=1
   done < <(awk '{
         line = $0
         sorted = index(line, "$(sort ")
         w = index(line, "$(wildcard ")
         if (w && (!sorted || sorted > w)) print NR ": " line
      }' "$ROOT/$f")
done < <(git -C "$ROOT" ls-files | grep -E '(^|/)(GNUmakefile|Makefile|[^/]*\.mk)$')

loc=$(locale -a 2>/dev/null | grep -im1 -E '^en_US\.utf-?8$')
[ -n "$loc" ] || { echo "localechk: no en_US UTF-8 locale to build under" >&2; exit 2; }

mkdir -p "$HERE/build" && W=$(mktemp -d "$HERE/build/localechk.XXXXXX") ||
   { echo "localechk: no work directory" >&2; exit 2; }
trap 'rm -rf "$W"' EXIT

# Build the library in one place each time, so no path differs.
for l in C "$loc"; do
   rm -rf "$W/b"
   if ! LC_ALL=$l make -s -C "$HERE" BUILD="$W/b" lib > "$W/make.log" 2>&1; then
      echo "localechk: the library does not build under LC_ALL=$l:" >&2
      head -c 4000 "$W/make.log" >&2
      exit 2
   fi
   # The archive, the one libxtest_sel file the build makes.
   cp "$W/b/sel/"libxtest_sel.* "$W/$l.lib"
done

python3 -I - "$W/C.lib" "$W/$loc.lib" <<'EOF' || bad=1
import sys

def undated(path):
    """The archive's bytes with each member header's date blanked."""
    d = bytearray(open(path, "rb").read())
    pos = 8
    while pos + 60 <= len(d):
        d[pos + 16:pos + 28] = b" " * 12
        size = int(d[pos + 48:pos + 58])
        pos += 60 + size + (size & 1)
    return bytes(d)

a, b = (undated(p) for p in sys.argv[1:3])
if a != b:
    at = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
    print(f"DIFFER the library under LC_ALL=C and under the UTF-8 locale, from byte {at}")
    sys.exit(1)
EOF

[ "$bad" = 0 ] && echo "localechk: ok"
exit $bad
