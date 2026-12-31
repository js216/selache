#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# simcase.py --- one case in selsim, beside the board
# Copyright (c) 2026 Jakob Kastelic
"""usage: simcase.py <dxe> <expect> [<board ticks> [<case.c>]]

Runs the case in selsim and prints `sim_got=0x.. sim_cyc=N`; given the
board's ticks (SCLK0, CCLK = 8 x SCLK0) also `board_cyc=N sim_diff=+N
sim_err=+x.xx%`, selsim's cycles against the board's, and given the case's
source the verdict on its @sim_err budget, the most selsim's cycles may
differ from the board's, in cycles, either way.  Last on the line, the
verdict:

  SIMOK        the right answer, the error within the budget
  SIMFAIL      a wrong answer, a fault, a timeout or no answer
  SIMERR       the error past the case's @sim_err
  NOSIMBUDGET  no @sim_err in the case (budgets.py records one)

Exit status 0 for SIMOK, and for an answer checked with no board ticks
to judge the error by.
"""
import os
import re
import subprocess
import sys
from pathlib import Path

import volorder

ROOT = Path(__file__).resolve().parent.parent
# The tools run.py builds with, where CARGO_TARGET_DIR puts them.
SIM = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release") / "selsim"
CCLK_PER_SCLK = 8
SIM_ERR = re.compile(r"@sim_err\s+([0-9]+)(?![0-9.])")


def budget_of(src):
    m = SIM_ERR.search(src)
    return int(m.group(1)) if m else None


# Whatever the board can finish, selsim must too: its server waits at most
# 120 s for an answer, 102.6e9 cycles at the part's 855 MHz, and selsim's
# instructions never outnumber its cycles.  At about 3.4e6 instructions a
# second that is under 9 h; the wall limit only stops a selsim that hangs.
SIM_MAX_INSTR = 103_000_000_000
SIM_WALL_S = 10 * 3600


def simulate(dxe, src=None):
    """selsim's (got, cycles, all cycles) for the case, or None and the
    SIMFAIL fields; and what it sent on UART0.  The cycles are the
    harness's, its UART waits counted out (xtest_timer.h); all cycles,
    selsim's whole run, waits and all, tell how long the case takes.
    Given the case's source with an @vorder tag (volorder.py), its
    volatile accesses must come in the order the tag says, or the run
    fails with sim=VORDER."""
    order = volorder.parse(src) if src else None
    vlog = ["-vlog", f"vo:{volorder.SIZE}"] if order is not None else []
    try:
        p = subprocess.run([str(SIM), "-stats", *vlog, "-max", str(SIM_MAX_INSTR), str(dxe)], capture_output=True, text=True, errors="replace",
                           timeout=SIM_WALL_S)
        out = p.stdout + p.stderr
    except subprocess.TimeoutExpired:
        return None, "sim=TIMEOUT", ""
    m = re.search(r"got ([0-9a-fA-F]+) ticks ([0-9a-fA-F]+)", out)
    if not m:
        why = (p.stderr.strip() or p.stdout.strip() or f"exit {p.returncode}").splitlines()[-1][:160]
        return None, f'sim=NOANSWER why="{why}"', p.stdout
    if order is not None:
        why = vorder_fault(order, p.stderr)
        if why:
            return None, f'sim=VORDER why="{why[:160]}"', p.stdout
    whole = re.search(r"selsim: \d+ instructions, (\d+) cycles", p.stderr)
    return (int(m.group(1), 16), int(m.group(2), 16), int(whole.group(1)) if whole else None), None, p.stdout


def vorder_fault(order, err):
    """Why selsim's -vlog lines in `err` break `order`, or None."""
    base = re.search(r"^vlog base ([0-9a-f]+)$", err, re.M)
    if not base:
        return "no vlog base"
    at = int(base.group(1), 16)
    log = [f"{k}{int(a, 16) - at}" for k, a in re.findall(r"^vlog ([RW]) ([0-9a-f]+) \d+$", err, re.M)]
    return volorder.check(order, log)


def judge(sim, expect, ticks=None, src=None):
    """The fields and verdict for a simulate() result: beside the board's
    ticks if given, held to the case source's @sim_err if given."""
    if sim[0] is None:
        return sim[1], "SIMFAIL"
    got, cyc = sim[0][:2]
    fields = f"sim_got=0x{got:x} sim_cyc={cyc}"
    if got != expect:
        return fields, "SIMFAIL"
    if ticks is None:
        return fields, "SIMOK"
    board = ticks * CCLK_PER_SCLK
    diff = cyc - board
    err = (cyc / board - 1) * 100 if board else 0.0
    fields += f" board_cyc={board} sim_diff={diff:+d} sim_err={err:+.2f}%"
    if src is None:
        return fields, "SIMOK"
    b = budget_of(src)
    if b is None:
        return fields, "NOSIMBUDGET"
    if abs(diff) > b:
        return f"{fields} budget={b}", "SIMERR"
    return fields, "SIMOK"


def main():
    if len(sys.argv) not in (3, 4, 5):
        print(__doc__, file=sys.stderr)
        return 2
    dxe, expect = sys.argv[1], int(sys.argv[2], 0)
    ticks = int(sys.argv[3]) if len(sys.argv) > 3 and sys.argv[3] else None
    src = Path(sys.argv[4]).read_text(encoding="latin-1") if len(sys.argv) > 4 else None
    fields, verdict = judge(simulate(dxe, src), expect, ticks, src)
    print(f"{fields} {verdict}")
    # An answer checked with no board ticks to judge the error by passes.
    return 0 if verdict == "SIMOK" else 1


if __name__ == "__main__":
    sys.exit(main())
