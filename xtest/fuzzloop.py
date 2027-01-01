#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# fuzzloop.py --- the case loop, log and tally the host-oracle fuzzers share
# Copyright (c) 2026 Jakob Kastelic
"""The loop of pp_fuzz, fold_fuzz, init_fuzz, layout_fuzz,
syntax_mutations, linktwice, linksplit and genaudit.

Each of them is a function from a seed to a verdict: case i of a run
uses seed SEED+i, so `-s SEED -n 1` repeats one case.  -s defaults to a
random seed, always printed.  --forever keeps going; -l LOG (with
--forever, default build/<lane>.log) gets one line a case,

    DATE TIME seed=N VERDICT why

with the failing program indented under a failure, and every TALLY
cases and at the end a line

    DATE TIME tally after N: PASS=.. SKIP=..

which is what find_rate.py reads.  PASS is a case checked and right,
SKIP one that says nothing (the host compilers disagree, selcc did not
fold it, ...); every other verdict is a failure.  A run in which no case
of the last GUARD was checked logs NOCHECK: a tool that quietly checks
nothing (a reader that no longer matches selcc's output) is a failure of
the tool.  Failures and the tally also go to stdout; -v prints every
case.  Exit status 1 if any case failed.
"""

import argparse
import os
import random
import re
import resource
import signal
import subprocess
import sys
import time
from pathlib import Path
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
# selcc, or a capped one pointed at us.
SELCC = os.environ.get("SELCC") or str(REL / "selcc")
PROC = ["-proc", "ADSP-21565", "-char-size-8"]
# Plain char is signed in selcc, and the host has to agree on it.  The
# host only speaks for C99 with -pedantic-errors: a GNU extension it
# takes otherwise (a variadic macro called with nothing for its `...`,
# a struct with no members) selcc refuses, as C99 asks.
HOST = ["-m32", "-msse2", "-mfpmath=sse", "-fsigned-char", "-std=c99", "-pedantic-errors"]
PANIC = 101
VM_CAP = 2 << 30
TALLY = 100
GUARD = 300
OK = ("PASS", "SKIP")


def capped():
    """Every child under an address-space cap, never above one in force."""
    soft, hard = resource.getrlimit(resource.RLIMIT_AS)
    cap = min([VM_CAP] + [x for x in (soft, hard) if x != resource.RLIM_INFINITY])
    resource.setrlimit(resource.RLIMIT_AS, (cap, cap))


def run(cmd, timeout=60, **kw):
    """The finished process, or None if it ran out of time."""
    try:
        return subprocess.run([str(c) for c in cmd], capture_output=True, timeout=timeout,
                              preexec_fn=capped, **kw)
    except subprocess.TimeoutExpired:
        return None


class Fail(Exception):
    """A case's failure: a verdict, a one-line why and the detail."""

    def __init__(self, verdict, why, detail=""):
        super().__init__(why)
        self.verdict, self.why, self.detail = verdict, why, detail


class Skip(Exception):
    pass


def text(b):
    return b.decode(errors="replace") if isinstance(b, bytes) else b


def selcc(args, src, timeout=120):
    """Run selcc; its process if it succeeded, None if it refused the
    program.  A crash or a hang is a Fail."""
    p = run([SELCC, *args], timeout=timeout)
    if p is None:
        raise Fail("TIMEOUT", f"selcc ran over {timeout} s", src)
    if p.returncode == PANIC or p.returncode < 0:
        err = [l for l in text(p.stderr).splitlines() if "panicked" in l] or ["killed"]
        raise Fail("CRASH", err[0][:160], src)
    return p if p.returncode == 0 else None


def host_run(cc, files, exe, timeout=10):
    """stdout of the host build of `files` with `cc`, or None if it does
    not build or run cleanly.  `cc` must carry -pedantic-errors and no
    -w, which silences the errors -pedantic-errors makes (gcc takes
    `struct e {};` with both), or a GNU extension selcc rightly refuses
    reads as a selcc bug."""
    if "-pedantic-errors" not in cc or "-w" in cc:
        raise ValueError(f"host_run: no C99 oracle without -pedantic-errors or with -w: {cc}")
    p = run([*cc, "-o", exe, *files], timeout=120)
    if p is None or p.returncode:
        return None
    p = run([exe], timeout=timeout)
    if p is None or p.returncode:
        return None
    return text(p.stdout)


VAR = re.compile(r"^\.VAR (?:\S+ )?= (0x[0-9A-Fa-f]+);$")


def var_bytes(asm, sym):
    """The bytes of `sym`'s .VAR words, or None if one is not a number
    (an address) or there is no such object."""
    words, seen = [], False
    for line in asm.splitlines():
        t = line.strip()
        if t.startswith(f".VAR {sym}. ="):
            seen = True
        elif not seen:
            continue
        elif not t.startswith(".VAR") or t.startswith(".VAR ") and not t.startswith(".VAR ="):
            break
        m = VAR.match(t)
        if not m:
            return None
        words.append(int(m.group(1), 16))
    if not seen:
        return None
    return b"".join(w.to_bytes(4, "little") for w in words)


def options(doc, n):
    ap = argparse.ArgumentParser(add_help=False)
    ap.add_argument("-s", type=int, default=None)
    ap.add_argument("-n", type=int, default=n)
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("-l", default=None)
    ap.add_argument("-v", action="store_true")
    ap.add_argument("-h", "--help", action="store_true")
    ap.doc = doc
    return ap


def parse(ap, argv):
    a = ap.parse_args(argv)
    if a.help:
        print(ap.doc)
        sys.exit(0)
    return a


def stopped(*_):
    raise KeyboardInterrupt


def loop(a, lane, one):
    """Run `one(seed)` for each case; it returns a verdict (PASS or SKIP)
    or raises Fail or Skip."""
    seed = a.s if a.s is not None else random.randrange(1 << 31)
    print(f"seed {seed}", flush=True)
    logpath = a.l or (str(HERE / "build" / f"{lane}.log") if a.forever else None)
    if logpath:
        Path(logpath).parent.mkdir(parents=True, exist_ok=True)
    tally, fails, i, since = {}, 0, 0, 0
    # Stopped by a signal, the run still writes its tally.
    signal.signal(signal.SIGTERM, stopped)

    def out(line, detail="", always=False):
        if logpath:
            with open(logpath, "a") as f:
                f.write(line + "\n" + "".join(f"  {d}\n" for d in detail.splitlines()))
        if always or a.v:
            print(line + ("\n" + detail if detail and always else ""), flush=True)

    def summary():
        out(f"{time.strftime('%F %T')} tally after {i}: "
            + " ".join(f"{k}={v}" for k, v in sorted(tally.items())), always=True)

    try:
        while a.forever or i < a.n:
            s = seed + i
            try:
                verdict, why, detail = one(s), "", ""
            except Fail as e:
                verdict, why, detail = e.verdict, e.why, e.detail
            except Skip as e:
                verdict, why, detail = "SKIP", str(e), ""
            i += 1
            tally[verdict] = tally.get(verdict, 0) + 1
            bad = verdict not in OK
            fails += bad
            since = 0 if verdict == "PASS" else since + 1
            out(f"{time.strftime('%F %T')} seed={s} {verdict}" + (f" {why}" if why and bad else ""),
                detail if bad else "", always=bad)
            if since == GUARD:
                fails += 1
                tally["NOCHECK"] = tally.get("NOCHECK", 0) + 1
                out(f"{time.strftime('%F %T')} seed={s} NOCHECK none of the last {GUARD} cases"
                    " was checked", always=True)
                since = 0
            if i % TALLY == 0 and a.forever:
                summary()
    except KeyboardInterrupt:
        pass
    finally:
        summary()
    return 1 if fails else 0
