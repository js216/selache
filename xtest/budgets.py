#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# budgets.py --- the corpus's cycle budgets (@exp_ticks), from board sweeps
# Copyright (c) 2026 Jakob Kastelic
"""usage: budgets.py record <sweep.log.raw>
       budgets.py sim    <sweep.log.raw>
       budgets.py check  <sweep.log.raw>
       budgets.py missing

record: every case the sweep ran with the right answer gets the ticks it
took as its @exp_ticks, if it had none or took fewer than its budget.  The
board's count for one boot stream repeats exactly, so a budget is the
count itself, with no margin, and it only ever comes down: the corpus is a
ratchet.  A case over its budget is a performance regression to find;
raising a budget is a decision for whoever finds its cause, made by hand.
The ticks leave out the harness's polls of the UART (xtest_timer.h): how
long a character waits for the line follows where the UART's bit clock
stands, which moves with wherever the harness's code sits, so a budget
counted with them would move with code that is not the case's.
@sim_err, the most selsim's cycles may differ from the board's either
way, is enforced in cycles and set from the board's count: 2 % of the
cycles the board took, and no less than one board timer tick (eight
cycles), the grain of the count both sides are compared in (selsim's goal:
within 2 % of the board on a whole case, from 2026-11-21; 1 % before).  record sets it
on every case the sweep ran with the right answer on the board and in
selsim, up or down with the board's cycles; a case past it is selsim's
error to find, not a budget to raise.

sim: record's @sim_err half alone, leaving @exp_ticks as they are.

check: each case the sweep ran against its budget; exits non-zero if any
is over or has none.

missing: the cases with no @exp_ticks.
"""
import math
import pathlib
import re
import sys

import caselist

HERE = pathlib.Path(__file__).resolve().parent
TICKS = re.compile(r"@exp_ticks\s+(0x[0-9a-fA-F]+|\d+)")
EXPECT = re.compile(r"(/\*\s*@expect\s+(?:0x[0-9a-fA-F]+|\d+)\s*\*/)")
# The verdicts of a run the board answered: NORESULT and the like carry
# got=0x0 cyc=0 from no answer at all.
ANSWERED = {"PASS", "SLOW", "NOBUDGET", "SIMFAIL", "SIMERR", "NOSIMBUDGET"}
LINE = re.compile(r"#\d+ (\S+) status=(\w+) got=(\S+) exp=(\S+)(?: cyc=(\d+))?")
SIM = re.compile(r"sim_got=(\S+) sim_cyc=\d+ board_cyc=(\d+) sim_diff=([-+]\d+)")
SIM_ERR = re.compile(r"@sim_err\s+([0-9]+)(?![0-9.])")
TICK = 8


def sim_budget_for(board):
    """The @sim_err of a case the board ran in `board` cycles: 2 % of
    them, and no less than a tick."""
    return max(TICK, math.ceil(board / 50))


def sim_budget_of(src):
    m = SIM_ERR.search(src)
    return int(m.group(1)) if m else None


def sim_runs(raw):
    """name -> (selsim's answer, the board's cycles, selsim's difference
    in cycles) for every case the sweep ran in selsim against board ticks."""
    out = {}
    for line in pathlib.Path(raw).read_text().splitlines():
        m, s = LINE.match(line), SIM.search(line)
        if m and s:
            out[m.group(1)] = (int(s.group(1), 0), int(s.group(2)), int(s.group(3)))
    return out


def budget_for(ticks):
    return ticks


def budget_of(src):
    m = TICKS.search(src)
    return int(m.group(1), 0) if m else None


def runs(raw):
    """name -> (got, exp, cycles) for every case the sweep answered."""
    out = {}
    for line in pathlib.Path(raw).read_text().splitlines():
        m = LINE.match(line)
        if m and m.group(2) in ANSWERED and m.group(5) is not None:
            out[m.group(1)] = (int(m.group(3), 0), int(m.group(4), 0),
                               int(m.group(5)))
    return out


def record(raw):
    added = lowered = over = 0
    for name, (got, exp, cyc) in sorted(runs(raw).items()):
        path = caselist.path(name)
        if path is None or got != exp:
            continue
        src = path.read_text(encoding="latin-1")
        b = budget_of(src)
        if b is not None:
            if cyc > b:
                over += 1
                print(f"OVER {name}: {cyc} ticks, budget {b} "
                      f"({cyc / b:.2f}x) -- left as it is")
            elif cyc < b:
                path.write_text(TICKS.sub(f"@exp_ticks 0x{budget_for(cyc):x}", src, count=1), encoding="latin-1")
                lowered += 1
            continue
        line = f"/* @exp_ticks 0x{budget_for(cyc):x} */"
        new, n = EXPECT.subn(lambda m: m.group(1) + "\n" + line, src, count=1)
        if n != 1:
            print(f"SKIP {name}: no @expect line to put the budget after")
            continue
        path.write_text(new, encoding="latin-1")
        added += 1
    print(f"budgets: {added} recorded, {lowered} lowered, "
          f"{over} cases over an existing budget")
    record_sim(raw)
    return 0


def record_sim(raw):
    added = changed = over = 0
    ran = runs(raw)
    for name, (got, board, diff) in sorted(sim_runs(raw).items()):
        path = caselist.path(name)
        if path is None or name not in ran or ran[name][0] != ran[name][1] or got != ran[name][1]:
            continue
        src = path.read_text(encoding="latin-1")
        b, new = sim_budget_of(src), sim_budget_for(board)
        if abs(diff) > new:
            over += 1
            print(f"SIMOVER {name}: difference {diff:+d} cycles of {board}, budget {new}")
        if b is not None:
            if new != b:
                path.write_text(SIM_ERR.sub(f"@sim_err {new}", src, count=1), encoding="latin-1")
                changed += 1
            continue
        line = f"/* @sim_err {new} */"
        anchor = TICKS.search(src) and re.search(r"/\*\s*@exp_ticks[^*]*\*/", src)
        anchor = anchor or EXPECT.search(src)
        # Tags inside a block comment, one per ` * ` line: the same form.
        inner = re.search(r"^(\s*\*\s*)@exp_ticks[^\n]*", src, re.M)
        if not anchor and inner:
            anchor, line = inner, f"{inner.group(1)}@sim_err {new}"
        if not anchor:
            print(f"SKIP {name}: no @expect line to put the selsim budget after")
            continue
        path.write_text(src[: anchor.end()] + "\n" + line + src[anchor.end():], encoding="latin-1")
        added += 1
    print(f"selsim budgets: {added} recorded, {changed} changed, "
          f"{over} cases past theirs")


def check(raw):
    bad = 0
    ran = runs(raw)
    for name, (got, exp, cyc) in sorted(ran.items()):
        path = caselist.path(name)
        if path is None:
            continue
        b = budget_of(path.read_text(encoding="latin-1"))
        if b is None:
            print(f"NOBUDGET {name}: {cyc} ticks")
            bad += 1
        elif cyc > b:
            print(f"SLOW {name}: {cyc} ticks > budget {b} ({cyc / b:.2f}x)")
            bad += 1
    for name, (got, board, diff) in sorted(sim_runs(raw).items()):
        path = caselist.path(name)
        if path is None:
            continue
        b = sim_budget_of(path.read_text(encoding="latin-1"))
        if b is None:
            print(f"NOSIMBUDGET {name}: difference {diff:+d} cycles")
            bad += 1
        elif abs(diff) > b:
            print(f"SIMERR {name}: difference {diff:+d} cycles > budget {b}")
            bad += 1
    print(f"budgets: {len(ran)} ran, {bad} over or without a budget")
    return 1 if bad else 0


def missing():
    names = [p.stem for p in caselist.paths()
             if budget_of(p.read_text(encoding="latin-1")) is None]
    for n in names:
        print(n)
    print(f"budgets: {len(names)} cases without @exp_ticks", file=sys.stderr)
    return 1 if names else 0


def main():
    if len(sys.argv) == 3 and sys.argv[1] in ("record", "check"):
        return (record if sys.argv[1] == "record" else check)(sys.argv[2])
    if len(sys.argv) == 3 and sys.argv[1] == "sim":
        record_sim(sys.argv[2])
        return 0
    if len(sys.argv) == 2 and sys.argv[1] == "missing":
        return missing()
    print(__doc__, file=sys.stderr)
    return 2


if __name__ == "__main__":
    sys.exit(main())
