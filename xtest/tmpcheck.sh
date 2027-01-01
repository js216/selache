#!/bin/bash
# SPDX-License-Identifier: GPL-3.0
# tmpcheck.sh --- the workspace tests leave nothing in the temp dir
# Copyright (c) 2026 Jakob Kastelic
#
# usage: tmpcheck.sh [cargo test arguments...]
#
# Runs cargo test --workspace (plus the arguments given) with TMPDIR set
# to a fresh dir of its own, so only what this run makes lands there,
# whatever other test runs on the machine do meanwhile, and fails if the
# run left anything in it.  The dir is under the cargo target dir, on
# disk: the temp dir is memory on the machines that run the tests.
# Exit status: the tests' status, or 1 if they passed but left files.

HERE=$(cd "$(dirname "$0")" && pwd)
ROOT=$(dirname "$HERE")
case ${CARGO_TARGET_DIR:-} in
    "") T=$ROOT/target ;;
    /*) T=$CARGO_TARGET_DIR ;;
    *) T=$ROOT/$CARGO_TARGET_DIR ;;
esac
mkdir -p "$T" && W=$(mktemp -d "$T/tmpcheck.XXXXXX") || exit 2
trap 'rm -rf "$W"' EXIT

(cd "$ROOT" && TMPDIR=$W cargo test --workspace "$@")
rc=$?

left=$(cd "$W" && find . -mindepth 1 -maxdepth 2 | sort)
if [ -n "$left" ]; then
    echo "tmpcheck: the tests left these in the temp dir:" >&2
    echo "$left" | head -50 >&2
    [ "$rc" -eq 0 ] && rc=1
else
    echo "tmpcheck: the tests left nothing in the temp dir"
fi
exit "$rc"
