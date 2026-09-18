#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fuzz_history.py -- what every fuzz run so far ran into, and how far it got
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_history.py [logfile]
#
# `fuzz.log` is append-only across runs, so it already holds the whole
# history.  This reads it back: one line per run, then the trend that says
# whether the compiler is converging -- cases survived between stops.
#
# A run ends on the first problem of any kind, so the ending verdict is the
# interesting part.  MISMATCH and BUILDFAIL are the compiler's; NORESULT and
# FAULT have so far been the harness's or a slow case, so they are counted
# separately.  Only the compiler column says anything about convergence.

import re
import sys
from pathlib import Path

COMPILER_STOPS = {"MISMATCH", "BUILDFAIL"}

log = Path(sys.argv[1] if len(sys.argv) > 1 else "build/fuzz/fuzz.log")
runs, cur = [], None
for line in log.read_text(errors="replace").splitlines():
    started = re.match(r"=== run started (\S+) master seed (\d+)", line)
    if started:
        cur = {"when": started.group(1)[:16].replace("T", " "),
               "seed": started.group(2), "cases": 0, "ok": 0, "end": ""}
        runs.append(cur)
        continue
    if cur is None or not line.startswith("#0"):
        continue
    cur["cases"] += 1
    counts = re.search(r"(\d+)ok/(\d+)rj", line)
    if counts:
        cur["ok"] = max(cur["ok"], int(counts.group(1)))
    verdict = re.search(r"\b(MISMATCH|NORESULT|BUILDFAIL|FAULT)\b", line)
    if verdict:
        cur["end"] = verdict.group(1)

runs = [r for r in runs if r["cases"]]
if not runs:
    sys.exit("no runs in " + str(log))

print(f"{'started':<17} {'seed':>11} {'cases':>6} {'passed':>7}  ended on")
for r in runs:
    print(f"{r['when']:<17} {r['seed']:>11} {r['cases']:>6} {r['ok']:>7}"
          f"  {r['end'] or '(running)'}")

best = max(runs, key=lambda r: r["ok"])
print(f"\ntotal: {sum(r['cases'] for r in runs)} cases, "
      f"{sum(r['ok'] for r in runs)} passed, {len(runs)} runs")
print(f"best run: {best['ok']} passed (seed {best['seed']}, {best['when']})")

compiler = [r for r in runs if r["end"] in COMPILER_STOPS]
other = [r for r in runs if r["end"] and r["end"] not in COMPILER_STOPS]
print(f"\nstopped by the compiler: {len(compiler)}   by the harness or a slow "
      f"case: {len(other)}")
if compiler:
    print("cases survived before each compiler stop, oldest first:")
    print("  " + "  ".join(str(r["cases"]) for r in compiler))
    print("  (rising = converging; a run that ends on anything else is a "
          "lower bound, not a failure)")
