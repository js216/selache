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
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SIM = ROOT / "target" / "release" / "selsim"
CCLK_PER_SCLK = 8
SIM_ERR = re.compile(r"@sim_err\s+([0-9]+)(?![0-9.])")


def budget_of(src):
    m = SIM_ERR.search(src)
    return int(m.group(1)) if m else None


def main():
    if len(sys.argv) not in (3, 4, 5):
        print(__doc__, file=sys.stderr)
        return 2
    dxe, expect = sys.argv[1], int(sys.argv[2], 0)
    ticks = int(sys.argv[3]) if len(sys.argv) > 3 and sys.argv[3] else None
    case = Path(sys.argv[4]) if len(sys.argv) > 4 else None
    try:
        p = subprocess.run([str(SIM), "-max", "4000000000", dxe], capture_output=True, text=True, timeout=900)
        out = p.stdout + p.stderr
    except subprocess.TimeoutExpired:
        print("sim=TIMEOUT SIMFAIL")
        return 1
    m = re.search(r"got ([0-9a-fA-F]+) ticks ([0-9a-fA-F]+)", out)
    if not m:
        why = (p.stderr.strip() or p.stdout.strip() or f"exit {p.returncode}").splitlines()[-1][:160]
        print(f"sim=NOANSWER why=\"{why}\" SIMFAIL")
        return 1
    got, cyc = int(m.group(1), 16), int(m.group(2), 16)
    fields = f"sim_got=0x{got:x} sim_cyc={cyc}"
    if got != expect:
        print(f"{fields} SIMFAIL")
        return 1
    if ticks is None:
        print(f"{fields} SIMOK")
        return 0
    board = ticks * CCLK_PER_SCLK
    diff = cyc - board
    err = (cyc / board - 1) * 100 if board else 0.0
    fields += f" board_cyc={board} sim_diff={diff:+d} sim_err={err:+.2f}%"
    if case is None:
        print(f"{fields} SIMOK")
        return 0
    b = budget_of(case.read_text())
    if b is None:
        print(f"{fields} NOSIMBUDGET")
        return 1
    if abs(diff) > b:
        print(f"{fields} budget={b} SIMERR")
        return 1
    print(f"{fields} SIMOK")
    return 0


if __name__ == "__main__":
    sys.exit(main())
