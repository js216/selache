#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# simcal.py --- selsim's cycle count against board timings
# Copyright (c) 2026 Jakob Kastelic

"""Compare selsim's cycle count with the board's, case by case.

Runs every <case>.dxe in the build directory through selsim, reads the
`got X ticks Y` line the harness prints (selsim's TIMER0 counts core
cycles) and sets it against the board's SCLK0 ticks from a sweep log,
scaled to core cycles (CCLK = 8 x SCLK0 on the board).  Error is
board/sim - 1.  A case whose answer differs from the board's is listed
as NORUN.

Cases split into a training set and a held-out set (every 5th case in
name order); choose rules on the first, report both.

-max-ticks N skips cases the board took more than N ticks over, for a
quick look; report full runs.

usage: simcal.py [-o out.tsv] [-worst N] [-sim SELSIM] [-max-ticks N] <build dir> <sweep log>
"""

import os
import re
import subprocess
import sys
from multiprocessing import Pool

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SIM = os.path.join(os.environ.get("CARGO_TARGET_DIR", os.path.join(ROOT, "target")),
                   os.environ.get("SELACHE_PROFILE", "release"), "selsim")
CCLK_PER_SCLK = 8
HOLD_EVERY = 5


def board_ticks(path):
    res = {}
    with open(path, errors="replace") as f:
        for line in f:
            m = re.match(r"#\d+\s+(\S+)\s.*\bgot=(0x[0-9a-fA-F]+).*\bcyc=(\d+)", line)
            if m:
                res[m.group(1)] = (int(m.group(3)), int(m.group(2), 16))
    return res


def run(args):
    sim, dxe = args
    try:
        p = subprocess.run([sim, "-stats", dxe], capture_output=True,
                           text=True, errors="replace", timeout=600)
    except subprocess.TimeoutExpired:
        return None, "TIMEOUT"
    m = re.search(r"got ([0-9a-f]+) ticks ([0-9a-f]+)", p.stdout)
    if not m:
        return None, (p.stderr.strip() or p.stdout.strip())[-200:]
    return int(m.group(2), 16), int(m.group(1), 16)


def pct(xs, q):
    xs = sorted(xs)
    return xs[min(len(xs) - 1, int(q * len(xs)))]


def summary(label, errs):
    if not errs:
        return f"{label}: none"
    a = [abs(e) for e in errs]
    within = lambda t: sum(x <= t for x in a) / len(a)
    return (f"{label}: n={len(errs)} median {pct(errs, .5):+.3f} "
            f"p10 {pct(errs, .1):+.3f} p90 {pct(errs, .9):+.3f} "
            f"median|e| {pct(a, .5):.3f} within5% {within(.05):.3f} "
            f"within10% {within(.10):.3f}")


def main():
    argv = sys.argv[1:]
    out, worst, sim, max_ticks = None, 15, SIM, None
    while argv and argv[0].startswith("-"):
        opt = argv.pop(0)
        if opt == "-o":
            out = argv.pop(0)
        elif opt == "-worst":
            worst = int(argv.pop(0))
        elif opt == "-sim":
            sim = argv.pop(0)
        elif opt == "-max-ticks":
            max_ticks = int(argv.pop(0))
        else:
            print(__doc__.strip().splitlines()[-1], file=sys.stderr)
            return 2
    if len(argv) != 2:
        print(__doc__.strip().splitlines()[-1], file=sys.stderr)
        return 2
    build, log = argv
    board = board_ticks(log)
    names = sorted(n for n in board if os.path.exists(os.path.join(build, n + ".dxe")))
    held = {n: k % HOLD_EVERY == HOLD_EVERY - 1 for k, n in enumerate(names)}
    if max_ticks is not None:
        names = [n for n in names if board[n][0] <= max_ticks]
    with Pool(int(os.environ.get("J", "4"))) as pool:
        sims = pool.map(run, [(sim, os.path.join(build, n + ".dxe")) for n in names],
                        chunksize=4)
    rows, bad = [], []
    for n, (sc, got) in zip(names, sims):
        if sc is None or sc == 0:
            bad.append((n, got))
            continue
        if got != board[n][1]:
            bad.append((n, f"got {got:x}, the board got {board[n][1]:x}"))
        bc = board[n][0] * CCLK_PER_SCLK
        rows.append((n, held[n], bc, sc, bc / sc - 1))
    if out:
        with open(out, "w") as f:
            for n, held, bc, sc, e in rows:
                f.write(f"{n}\t{int(held)}\t{bc}\t{sc}\t{e:.5f}\n")
    for n, why in bad:
        print(f"NORUN {n}: {why}")
    print(summary("train", [r[4] for r in rows if not r[1]]))
    print(summary("held ", [r[4] for r in rows if r[1]]))
    print(summary("all  ", [r[4] for r in rows]))
    for n, held, bc, sc, e in sorted(rows, key=lambda r: -abs(r[4]))[:worst]:
        print(f"  {e:+8.3f} board {bc:>10} sim {sc:>10} {n}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
