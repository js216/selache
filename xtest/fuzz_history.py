#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fuzz_history.py -- whether fuzzing is converging, from run.py's fuzz.log
# Copyright (c) 2026 Jakob Kastelic
#
# usage: fuzz_history.py [-c] [logfile]       (default fuzz.log)
#
# One row per day (-c: per selcc commit, in the order first seen): cases
# judged on the board, rejected by the host check, failed, judged cases per
# failure, and how many failures had a signature not seen on any earlier
# row.  Converging means judged-per-failure rising and new signatures
# falling.  A signature is the verdict and its why= with numbers blanked.
# The failures follow, one per signature with its first reproduction.

import re
import sys
from collections import OrderedDict
from pathlib import Path


def parse(line):
    head, _, why = line.partition(" why=")
    f = head.split()
    if len(f) < 6 or not f[2].startswith("m="):
        return None
    rec = {"day": f[0][:10], "commit": f[1], "status": f[6], "why": why.strip(),
           "repro": f"./run.py fuzz -s {f[2][2:]} -n {f[3][2:]} -1"}
    rec["sig"] = rec["status"] + " " + re.sub(r"0x[0-9a-fA-F]+|\d+", "#", rec["why"])[:60]
    return rec


def main(argv):
    by_commit = "-c" in argv
    rest = [a for a in argv if a != "-c"]
    log = Path(rest[0] if rest else Path(__file__).with_name("fuzz.log"))
    rows, seen, sigs = OrderedDict(), set(), OrderedDict()
    for line in log.read_text(errors="replace").splitlines():
        r = parse(line)
        if r is None:
            continue
        row = rows.setdefault(r["commit"] if by_commit else r["day"],
                              {"judged": 0, "reject": 0, "fail": 0, "new": 0})
        if r["status"] == "REJECT":
            row["reject"] += 1
            continue
        row["judged"] += 1
        if r["status"] == "PASS":
            continue
        row["fail"] += 1
        if r["sig"] not in seen:
            seen.add(r["sig"])
            row["new"] += 1
            sigs[r["sig"]] = [0, r["repro"], r["why"]]
        sigs[r["sig"]][0] += 1
    print(f"{'commit' if by_commit else 'day':<10} {'judged':>8} {'reject':>8} {'fail':>6} "
          f"{'per fail':>9} {'new':>5}")
    for key, row in rows.items():
        per = f"{row['judged'] / row['fail']:.0f}" if row["fail"] else "-"
        print(f"{key:<10} {row['judged']:>8} {row['reject']:>8} {row['fail']:>6} {per:>9} {row['new']:>5}")
    for sig, (count, repro, why) in sigs.items():
        print(f"\n{count:>5}x {sig.split()[0]} {why[:70]}\n       {repro}")
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

# end file fuzz_history.py
