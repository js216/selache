#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# budgets.py --- the corpus's cycle budgets (@exp_ticks), from board sweeps
# Copyright (c) 2026 Jakob Kastelic
"""usage: budgets.py record <sweep.log.raw>
       budgets.py check  <sweep.log.raw>
       budgets.py missing

record: every case the sweep ran with the right answer gets the ticks it
took as its @exp_ticks, if it had none or took fewer than its budget.  The
board's count for one boot stream repeats exactly, so a budget is the
count itself, with no margin, and it only ever comes down: the corpus is a
ratchet.  A case over its budget is a performance regression to find;
raising a budget is a decision for whoever finds its cause, made by hand.

check: each case the sweep ran against its budget; exits non-zero if any
is over or has none.

missing: the cases in cases/ with no @exp_ticks.
"""
import pathlib
import re
import sys

HERE = pathlib.Path(__file__).resolve().parent
CASES = HERE / "cases"
TICKS = re.compile(r"@exp_ticks\s+(0x[0-9a-fA-F]+|\d+)")
EXPECT = re.compile(r"(/\*\s*@expect\s+(?:0x[0-9a-fA-F]+|\d+)\s*\*/)")
LINE = re.compile(r"#\d+ (\S+) status=(\w+) got=(\S+) exp=(\S+)(?: cyc=(\d+))?")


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
        if m and m.group(5) is not None:
            out[m.group(1)] = (int(m.group(3), 0), int(m.group(4), 0),
                               int(m.group(5)))
    return out


def record(raw):
    added = lowered = over = 0
    for name, (got, exp, cyc) in sorted(runs(raw).items()):
        path = CASES / f"{name}.c"
        if not path.exists() or got != exp:
            continue
        src = path.read_text()
        b = budget_of(src)
        if b is not None:
            if cyc > b:
                over += 1
                print(f"OVER {name}: {cyc} ticks, budget {b} "
                      f"({cyc / b:.2f}x) -- left as it is")
            elif cyc < b:
                path.write_text(TICKS.sub(f"@exp_ticks 0x{budget_for(cyc):x}", src, count=1))
                lowered += 1
            continue
        line = f"/* @exp_ticks 0x{budget_for(cyc):x} */"
        new, n = EXPECT.subn(lambda m: m.group(1) + "\n" + line, src, count=1)
        if n != 1:
            print(f"SKIP {name}: no @expect line to put the budget after")
            continue
        path.write_text(new)
        added += 1
    print(f"budgets: {added} recorded, {lowered} lowered, "
          f"{over} cases over an existing budget")
    return 0


def check(raw):
    bad = 0
    ran = runs(raw)
    for name, (got, exp, cyc) in sorted(ran.items()):
        path = CASES / f"{name}.c"
        if not path.exists():
            continue
        b = budget_of(path.read_text())
        if b is None:
            print(f"NOBUDGET {name}: {cyc} ticks")
            bad += 1
        elif cyc > b:
            print(f"SLOW {name}: {cyc} ticks > budget {b} ({cyc / b:.2f}x)")
            bad += 1
    print(f"budgets: {len(ran)} ran, {bad} over or without a budget")
    return 1 if bad else 0


def missing():
    names = [p.stem for p in sorted(CASES.glob("*.c"))
             if budget_of(p.read_text()) is None]
    for n in names:
        print(n)
    print(f"budgets: {len(names)} cases without @exp_ticks", file=sys.stderr)
    return 1 if names else 0


def main():
    if len(sys.argv) == 3 and sys.argv[1] in ("record", "check"):
        return (record if sys.argv[1] == "record" else check)(sys.argv[2])
    if len(sys.argv) == 2 and sys.argv[1] == "missing":
        return missing()
    print(__doc__, file=sys.stderr)
    return 2


if __name__ == "__main__":
    sys.exit(main())
