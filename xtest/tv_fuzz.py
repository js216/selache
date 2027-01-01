#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# tv_fuzz.py --- Every IR pass checked on the fuzzers' programs (SELCC_TV)
# Copyright (c) 2026 Jakob Kastelic
"""usage: tv_fuzz.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v]
                  [-p PROFILE[,PROFILE...]] [FILE.c ...]

Compiles programs with SELCC_TV=1, which runs each function before and
after every IR pass on random inputs and compares what the two compute
(selcc/src/tv.rs): a pass whose output computes something else is wrong
code, found without a board or a host compiler.

Without FILEs the programs are run.py's generators', the profile of
case i the i-th of PROFILE (default: csmith's aggregate, hard and max,
yarpgen, init and every directed generator, in turn).  With FILEs each
is compiled once (the corpus: xtest/cases).

The loop, the seeds and the log are fuzzloop.py's (lane tv); verdicts
PASS, WRONG (a pass changed what the code computes: the pass, the
function and how), SKIP (the generator gave no program, selcc refused
it, or no input of any pass could be compared), CRASH, TIMEOUT.
"""

import json
import os
import re
import subprocess
import sys
import tempfile
from pathlib import Path

import fuzzloop as fl
import run as rp
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
LIBSEL_INC = HERE.parent / "libsel" / "include"
LINE = re.compile(r"^selcc: tv: (\S+): pass (\S+) changes what the code computes \(input \d+\): (.*)$")
STAT = re.compile(r"^selcc: tv-stats: .*: inputs (\d+) skipped (\d+) wrong (\d+)")
DEFAULT = ["aggregate", "hard", "max", "yarpgen", "init", *sorted(set(rp.new_directed.GENS))]


def check(src, extra_inc=()):
    """The verdict on one source file."""
    args = [*fl.PROC, f"-I{HERE}", f"-I{LIBSEL_INC}", *[f"-I{d}" for d in extra_inc],
            "-S", "-o", "/dev/null", str(src)]
    env = {**os.environ, "SELCC_TV": "1", "SELCC_TV_STATS": "1"}
    p = fl.run([fl.SELCC, *args], timeout=600, env=env)
    if p is None:
        raise fl.Fail("TIMEOUT", "selcc ran over 600 s", str(src))
    err = fl.text(p.stderr)
    if p.returncode == fl.PANIC or p.returncode < 0:
        lines = [l for l in err.splitlines() if "panicked" in l] or ["killed"]
        raise fl.Fail("CRASH", lines[0][:160], str(src))
    wrong = [m for m in map(LINE.match, err.splitlines()) if m]
    if wrong:
        f, pss, why = wrong[0].groups()
        detail = "\n".join(m.group(0) for m in wrong[:20])
        raise fl.Fail("WRONG", f"pass {pss}: {why[:200]} (in {f})", f"{src}\n{detail}")
    if p.returncode != 0:
        raise fl.Skip("selcc refused it")
    compared = sum(int(m.group(1)) for m in map(STAT.match, err.splitlines()) if m)
    if compared == 0:
        raise fl.Skip("no input compared")
    return "PASS"


def one(seed, profiles, td):
    profile = profiles[seed % len(profiles)]
    name, argv = rp.generator(profile, seed)
    r = subprocess.run([sys.executable, str(HERE / argv[0]), *argv[1:], "--out-dir", str(td)],
                       capture_output=True, text=True, preexec_fn=fl.capped, timeout=600)
    try:
        rep = json.loads(r.stdout)
    except ValueError:
        raise fl.Skip(f"{profile}: no program")
    if rep.get("status") != "ok":
        raise fl.Skip(f"{profile}: rejected")
    src = Path(td) / f"{name}.c"
    try:
        return check(src)
    except fl.Fail as e:
        e.why = f"{profile} {e.why}"
        e.detail = e.detail + "\n" + src.read_text()[:20000]
        raise
    finally:
        for f in Path(td).glob(f"{name}*"):
            f.unlink()


def main(argv):
    ap = fl.options(__doc__, 50)
    ap.add_argument("-p", default=",".join(DEFAULT))
    ap.add_argument("files", nargs="*")
    a = fl.parse(ap, argv)
    if a.files:
        bad = 0
        for f in a.files:
            try:
                v = check(Path(f).resolve(), [Path(f).resolve().parent])
            except fl.Fail as e:
                bad += 1
                print(f"{f}: {e.verdict} {e.why}", flush=True)
                continue
            except fl.Skip as e:
                v = f"SKIP {e}"
            if a.v:
                print(f"{f}: {v}", flush=True)
        return 1 if bad else 0
    profiles = a.p.split(",")
    with tempfile.TemporaryDirectory(prefix="tv_fuzz_") as td:
        return fl.loop(a, "tv", lambda s: one(s, profiles, td))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
