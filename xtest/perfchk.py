#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# perfchk.py --- prove each selcc optimization by the cases that need it
# Copyright (c) 2026 Jakob Kastelic

"""Build the performance cases and check their speed in selsim.

A performance case is a corpus case carrying `/* @max_ticks N */`, a
budget in the harness's timer ticks as selsim counts them, and
`/* @slow_without a,b */`, the SELCC_NO switches that must each push it
over that budget.  Each case is built as the compiler stands, where it
must give its `@expect` within budget, and once per switch, where it must
still give its `@expect` and take more than the budget.  Every variant's
ticks are printed; any miss fails the run.  With ALL=1 every switch is
tried and printed, those a case does not name marked `(not named)`.

`@max_ticks` is not `@exp_ticks`: that one is the board's budget, kept by
budgets.py.  A case may carry `/* @max_stack N */` in its place, the most
bytes of stack selsim's -stats may report, for an optimization that saves
stack rather than time; its switches must each push the stack past N.
`/* @also_off a,b */` turns those switches off in every build of the case,
for an optimization that matters where a later one cannot act and that
one would otherwise take its place.

Run over every case (no regex), each switch in selcc/src/switches.rs has
to be named by at least one case.

usage: perfchk.py <build dir> [regex]
"""

import os
import re
import resource
import subprocess
import sys
from multiprocessing import Pool
import caselist

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
XTEST = os.path.join(ROOT, "xtest")
TOOLS = os.environ.get("TOOLS", os.path.join(os.environ.get("CARGO_TARGET_DIR", os.path.join(ROOT, "target")),
                                            os.environ.get("SELACHE_PROFILE", "release")))
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
BAUD_DIV = os.environ.get("BAUD_DIV", "928")
SELCC_MEM = 4_000_000_000


def tag(text, name):
    m = re.search(r"@" + name + r"\s+([^*]*?)\s*\*/", text)
    return m.group(1) if m else None


def cases(pattern):
    out = []
    for p in caselist.paths():
        f = p.name
        with open(p, errors="replace") as fh:
            text = fh.read()
        budget, kind = tag(text, "max_ticks"), "ticks"
        if budget is None:
            budget, kind = tag(text, "max_stack"), "stack"
        if budget is None or (pattern and not re.search(pattern, f)):
            continue
        slow = [s.strip() for s in (tag(text, "slow_without") or "").split(",") if s.strip()]
        also[f[:-2]] = [s.strip() for s in (tag(text, "also_off") or "").split(",") if s.strip()]
        out.append((f[:-2], int(tag(text, "expect"), 0) & 0xFFFFFFFF, (int(budget, 0), kind), slow))
    return out


# Each case's @also_off switches.
also = {}


def all_switches():
    with open(os.path.join(ROOT, "selcc", "src", "switches.rs")) as f:
        text = f.read()
    return re.findall(r'^\s+\("([a-z0-9_]+)", "', text, re.M)


def cap():
    resource.setrlimit(resource.RLIMIT_AS, (SELCC_MEM, SELCC_MEM))


def build_and_run(args):
    build, name, switch = args
    stem = os.path.join(build, "perf", name + ("." + switch if switch else ""))
    env = dict(os.environ)
    env.pop("SELCC_NO", None)
    off = also.get(name, []) + ([switch] if switch else [])
    if off:
        env["SELCC_NO"] = ",".join(off)
    steps = [
        ([os.path.join(TOOLS, "selcc"), "-proc", PROC, "-char-size-8",
          f"-DBOARD_BAUD_DIV={BAUD_DIV}U", "-I" + XTEST,
          "-I" + os.path.join(ROOT, "libsel", "include"),
          "-S", "-o", stem + ".s", str(caselist.path(name))], cap),
        ([os.path.join(TOOLS, "selas"), "-proc", PROC, "-o", stem + ".doj", stem + ".s"], None),
        ([os.path.join(TOOLS, "seld"), "-proc", PROC, "-T",
          os.path.join(ROOT, "libsel", "link.ldf"), "-o", stem + ".dxe", stem + ".doj",
          os.path.join(build, "sel", "libxtest_sel.dlb")], None),
    ]
    for cmd, pre in steps:
        p = subprocess.run(cmd, env=env, capture_output=True, text=True, preexec_fn=pre)
        if p.returncode != 0:
            return name, switch, None, None, f"{os.path.basename(cmd[0])}: {p.stderr.strip()[:300]}"
        if "SELCC_NO" in p.stderr:
            return name, switch, None, None, p.stderr.strip()[:300]
    p = subprocess.run([os.path.join(TOOLS, "selsim"), "-max", "400000000", "-stats", stem + ".dxe"],
                       capture_output=True, text=True, errors="replace", timeout=600)
    m = re.search(r"got ([0-9a-f]+) ticks ([0-9a-f]+)", p.stdout)
    st = re.search(r"selsim: stack (\d+) bytes", p.stderr)
    if p.returncode != 0 or not m or not st:
        return name, switch, None, None, f"selsim: {p.stderr.strip()[:300]}"
    return name, switch, int(m.group(1), 16), {"ticks": int(m.group(2), 16), "stack": int(st.group(1))}, ""


def main():
    if len(sys.argv) < 2:
        print(__doc__.strip().splitlines()[-1], file=sys.stderr)
        return 2
    build = os.path.abspath(sys.argv[1])
    todo = cases(sys.argv[2] if len(sys.argv) > 2 else None)
    if not todo:
        print("no performance cases", file=sys.stderr)
        return 1
    os.makedirs(os.path.join(build, "perf"), exist_ok=True)
    wrapper = os.path.join(build, "selcc-capped")
    with open(wrapper, "w") as f:
        f.write(f"#!/bin/sh\nulimit -v {SELCC_MEM // 1024}\nexec {os.path.join(TOOLS, 'selcc')} \"$@\"\n")
    os.chmod(wrapper, 0o755)
    archive = os.path.join(build, "sel", "libxtest_sel.dlb")
    p = subprocess.run(["make", "-s", "-C", XTEST, f"BUILD={build}", f"SEL_PROC={PROC}",
                        f"BAUD_DIV={BAUD_DIV}", f"SELCC={wrapper}",
                        f"SELAS={os.path.join(TOOLS, 'selas')}", f"SELAR={os.path.join(TOOLS, 'selar')}",
                        archive], capture_output=True, text=True)
    if p.returncode != 0:
        print(p.stdout + p.stderr, file=sys.stderr)
        return 1
    every = all_switches() if os.environ.get("ALL") else []
    tried = {name: slow + [s for s in every if s not in slow] for name, _, _, slow in todo}
    jobs = [(build, name, s) for name, _, _, _ in todo for s in [None] + tried[name]]
    with Pool(int(os.environ.get("J", "3"))) as pool:
        res = pool.map(build_and_run, jobs)
    got = {(n, s): (g, t, msg) for n, s, g, t, msg in res}
    bad = 0
    for name, expect, (budget, kind), slow in todo:
        cols = []
        for s in [None] + tried[name]:
            g, t, msg = got[(name, s)]
            t = t and t[kind]
            label = s or "optimized"
            if msg:
                cols.append(f"{label} ERROR {msg}")
                bad += 1
                continue
            if s is not None and s not in slow:
                cols.append(f"{label} {t} (not named)" + ("" if g == expect else " WRONG"))
                bad += g != expect
                continue
            ok = g == expect and (t <= budget if s is None else t > budget)
            cols.append(f"{label} {t}" + ("" if ok else (" WRONG" if g != expect else " MISS")))
            bad += not ok
        print(f"{name} {kind} budget {budget}: " + ", ".join(cols))
    # Run over the whole corpus, every switch must be proven by a case.
    if len(sys.argv) == 2:
        named = {s for _, _, _, slow in todo for s in slow}
        for s in all_switches():
            if s not in named:
                print(f"switch {s}: no case names it")
                bad += 1
        for s in named - set(all_switches()):
            print(f"switch {s}: named, but selcc has no such switch")
            bad += 1
    print("FAIL" if bad else "PASS", f"{len(todo)} cases, {len(jobs)} builds, {bad} misses")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main())
