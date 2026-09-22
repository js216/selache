#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# archk.sh --- check selar's archives against the CCES ones
# Copyright (c) 2026 Jakob Kastelic
#
# usage: archk.sh <file.doj>...
#
# selar and elfar read each other's archives, which is what the corpus
# exercises, so three things in the member headers went unnoticed:
# selar stamped every member with the current time instead of the
# file's, wrote a fixed 0o100666 instead of the file's mode, and left
# the symbol index's pad byte outside the member where elfar counts it
# in.  The first of those loses the dates and makes the same inputs
# produce a different archive on every run.
#
# Each operation is performed by both and the archives compared byte
# for byte.  The symbol index member carries the archive's own creation
# time, which is meant to differ between two runs, so it is blanked
# before the comparison.
set -u
CCES=${CCES:-/opt/analog/cces/3.1.0}
SELAR=${SELAR:-$(dirname "$0")/../target/release/selar}
[ $# -gt 1 ] || { echo "usage: archk.sh <file.doj> <file.doj>..." >&2; exit 2; }
tmp=$(mktemp -d); trap 'rm -rf "$tmp"' EXIT
# Both tools stamp the `/` symbol index and the `//` long-name table with
# their own run time, so those two race across a second boundary and say
# nothing about correctness.  Every other member carries its source file's
# mtime, which is a real check -- selar once stamped those "now" too -- so
# only the two specials are blanked.
blank() { python3 -c 'import sys
d = bytearray(open(sys.argv[1], "rb").read())
off = 8
while off + 60 <= len(d) and bytes(d[off + 58:off + 60]) == b"`\n":
    name = bytes(d[off:off + 16]).decode("latin1").rstrip()
    size = int(bytes(d[off + 48:off + 58]).decode().strip())
    if name in ("/", "//"):
        d[off + 16:off + 28] = b" " * 12
    off += 60 + size + (size & 1)
open(sys.argv[2], "wb").write(d)' "$1" "$2"; }
n=0; bad=0
same() {
   n=$((n + 1))
   blank "$1" "$tmp/x"; blank "$2" "$tmp/y"
   cmp -s "$tmp/x" "$tmp/y" && return 0
   bad=$((bad + 1)); printf 'DIFFER %s\n' "$3"; cmp -l "$tmp/x" "$tmp/y" | head -3
}
one=$1; shift; rest="$*"
"$SELAR" -c "$tmp/s.dlb" "$one" $rest >/dev/null 2>&1
"$CCES/elfar" -c "$tmp/v.dlb" "$one" $rest >/dev/null 2>&1
same "$tmp/s.dlb" "$tmp/v.dlb" "create"
for op in -d -r; do
   cp "$tmp/s.dlb" "$tmp/s2.dlb"; cp "$tmp/v.dlb" "$tmp/v2.dlb"
   "$SELAR" $op "$tmp/s2.dlb" "$(basename "$one")" >/dev/null 2>&1
   "$CCES/elfar" $op "$tmp/v2.dlb" "$(basename "$one")" >/dev/null 2>&1
   same "$tmp/s2.dlb" "$tmp/v2.dlb" "$op"
done
"$SELAR" -c "$tmp/s3.dlb" "$one" >/dev/null 2>&1
"$CCES/elfar" -c "$tmp/v3.dlb" "$one" >/dev/null 2>&1
for f in $rest; do
   "$SELAR" -a "$tmp/s3.dlb" "$f" >/dev/null 2>&1
   "$CCES/elfar" -a "$tmp/v3.dlb" "$f" >/dev/null 2>&1
done
same "$tmp/s3.dlb" "$tmp/v3.dlb" "append"
printf '%d/%d archives identical to elfar\n' "$((n - bad))" "$n"
[ "$bad" -eq 0 ]
