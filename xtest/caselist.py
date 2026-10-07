#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# caselist.py --- where the corpus's cases are
# Copyright (c) 2026 Jakob Kastelic
"""The corpus is every cctest_*.c under cases/, at any depth (cases/core,
cases/gcc, ...).  A case is known by its name alone, which is unique across
the whole tree; build trees, boot streams and logs are keyed by it.
"""
import pathlib
import sys

USAGE = """usage: caselist.py          every case's path, in name order
       caselist.py NAME     that case's path"""

ROOT = pathlib.Path(__file__).resolve().parent / "cases"


def paths():
    """Every case, in name order; a name found twice is an error."""
    found = {}
    for p in ROOT.rglob("cctest_*.c"):
        if p.stem in found:
            raise SystemExit(f"caselist: {p.stem} is both {found[p.stem]} and {p}")
        found[p.stem] = p
    return [found[n] for n in sorted(found)]


def path(name):
    """The path of the case called name, or None."""
    hits = list(ROOT.rglob(f"{name}.c"))
    return hits[0] if len(hits) == 1 else None


if __name__ == "__main__":
    if len(sys.argv) == 1:
        print("\n".join(str(p) for p in paths()))
    elif len(sys.argv) == 2:
        p = path(sys.argv[1])
        if p is None:
            sys.exit(1)
        print(p)
    else:
        print(USAGE, file=sys.stderr)
        sys.exit(2)
