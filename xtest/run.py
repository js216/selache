#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# run.py --- build, check and run cases on the board, the board never waiting
# Copyright (c) 2026 Jakob Kastelic
"""usage: run.py corpus [--evb] [-r] [-f FROM] [-l LOG] [CASE...]
       run.py fuzz [--evb] [--forever] [--sim] [--place F] [-s SEED] [-n INDEX] [-c COUNT] [-1]
                   [-p PROFILE]
       run.py build [CASE...]

A CASE is a corpus case's name or the path of any case file, e.g.
draft_cases/*.c.

corpus  every case under cases/ (or the CASEs given), in name order.  Each
        is checked on the host (gcc and clang must print its @expect), built
        with selcc, run in selsim and on the board.  A case passes with the
        right answer everywhere, its board ticks within @exp_ticks and
        selsim's cycles within @sim_err of the board's.  Every line goes to
        LOG.raw (default build/run.log.raw), failures also to LOG, for
        budgets.py.  -r carries on a stopped run, appending to its logs and
        skipping every case LOG.raw has a verdict for; -f N|NAME starts at
        the Nth case, or the named one.
fuzz    endless random programs, case INDEX from master seed SEED (random
        unless given, always printed), the profile by INDEX in turn: csmith's
        aggregate, hard and max, new_initcase.py's initializers (init),
        new_yarpgen.py's YARPGen programs (yarpgen, $YARPGEN or yarpgen on
        the path), one of the directed generators (directed: the case's
        seed picks one of new_directed.py's, which it is logged as), the
        volatile and handler programs (volatile), the mixed calls (callmix)
        and olevels: a program of any other profile but csmith's hard and
        max, built four times: as selcc builds it, with every SELCC_NO
        switch off but those that bring back wrong code, and with two
        random sets of them off, each of those two also skipping one
        random post-allocation peephole (SELCC_SKIP_PEEPHOLE, or all of
        them) half the time, each run as a case of its own (logged
        p=olevels o=BASE/VARIANT), and emi_fuzz.py's mutants of corpus
        cases (emi), which must keep their parent's answer, and the
        programs of new_reify.py (reify) and new_creal.py (creal), whose
        answer the generator computed as it built them (no host compiler
        but in a sampled self-check), and mut_fuzz.py's mutants of corpus
        cases: code put into dead and live statements (insert), variable
        uses of gcc and llvm tests re-wired (spe, a new answer from gcc
        and clang), meaning-keeping rewrites (rewrite).  A fraction F
        of the cases but olevels' (--place; 0.25, with --sim all) is
        linked a second time at a random other placement (placement.py:
        the memories' starts, blocks, rule order, alignments, pads, the
        order of functions and data) and run as a case of its own
        (logged p=place o=PROFILE/PSEED@LEVEL), which must return and
        print what the first did; one that fits nowhere is a REJECT.
        gcc and clang settle the answer (reify and creal: the generator),
        selcc builds it, selsim and the board must agree.  Each case
        appends one line to FUZZ_LOG (default fuzz.log):
        time, selcc commit, m=SEED n=INDEX, the case's seed and profile, verdict, board and selsim cycles,
        why= for a failure; nothing else is kept, but a GENFAIL's whole
        output (exit status, stdout, stderr with the traceback), appended
        to FUZZ_LOG.genfail after its line.  Stops at the first
        failure unless --forever.  -1 runs one case (with -s and -n,
        reproduces it), -c COUNT that many; -p pins the profile, or names
        one directed generator.  --sim
        judges by selsim alone, the board left to others: wrong code shows
        as SIMFAIL, and what only the board does is not looked at.
build   build the cases (default all) into build/sel/ and stop: assembly,
        objects, .dxe and NAME.0xEXPECT.ldr for checks that need no board.

--evb   also builds every case for the ADSP-21569 ($EVB_PROC, harness
        divisor $EVB_BAUD_DIV, default 197) into build/evb/ and runs it on
        the evaluation board through evb.py, which needs a Python with the
        ft4222 module.  The evb must give the right answer (and print the
        .out); its cycles are logged (corpus: evb_cyc=, fuzz: evb=) but not
        held to @exp_ticks, which are the board's.  A case the board passes
        and the evb does not is EVBFAIL (corpus) or EVB_<verdict> (fuzz).

A case's tags pick how it is judged.  `@parts P...`: only those parts have the
memory map it tests; --evb leaves it off the evb unless its part is among them
(evb=SKIP).  `@expect V`: it returns V (or exits
with it).  With `@expect_out` it must also print exactly what NAME.out beside
it holds, on the host, in selsim and on the board.  `@sources a.c b.c`
compiles those files from its directory with it.  `@rejects`: selcc must
refuse it with an error, its first one where an `@error "RE"` in a comment
says, as gcc's dg-error does: on that comment's line (or line N with
`@error N "RE"`, or K lines off with `@error .+K "RE"` or `.-K`; line 0 for
the file as a whole), its message matching the regular expression RE (a
`\"` in it a quote).  A refusal on another line is WRONGLINE, for another
reason WRONGWHY, and a @rejects case with no @error UNSTATED.  The RE is
of selcc's wording, its C99 paragraph the rule the case breaks; selcc
places an error the parser finds at its token, and one found past the
parser at the line the expression it is about starts on, or where
the statement or declaration it is in starts.
`@compile_only`: selcc and selas must take it, and
`@warns`: the same, with a warning from selcc; none goes to the board.
`@board_only`: no host check, for an answer the toolchain alone defines,
such as where the linker placed something.  A case's directory is searched
for headers.

Builders run in parallel and keep up to READY_MAX (10) cases built ahead of
the board; how many run at once follows the machine: no more than its cores,
and another only while memory leaves a build's worth spare, the machine's
MemAvailable or what the cgroup's memory.max leaves, if less.  The board
is shared through board.py.  Each line shows r=, the cases ready when the
board took this one: r=0 means the board waited on the host.
"""
import concurrent.futures as cf
import os
import random
import re
import resource
import signal
import subprocess
import sys
import time
import json
from pathlib import Path

import board as boardlib
import case_header
import caselist
import dumpchk
import fits_part
import new_csmith
import new_directed
import placement
import simcase
import scratch

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
REL = Path(os.environ.get("CARGO_TARGET_DIR", ROOT / "target")) / os.environ.get("SELACHE_PROFILE", "release")
PROC = os.environ.get("SEL_PROC", "ADSP-21565")
BAUD_DIV = os.environ.get("BAUD_DIV", "928")
LIBSEL_INC = ROOT / "libsel" / "include"
LDF = ROOT / "libsel" / "link.ldf"
ARCHIVE = HERE / "build" / "sel" / "libxtest_sel.dlb"
SELCC_FLAGS = ["-proc", PROC, "-char-size-8", f"-DBOARD_BAUD_DIV={BAUD_DIV}U", "-I.", f"-I{LIBSEL_INC}"]


class Target:
    """A part the cases are built for: its -proc, the harness's UART divisor
    (BOARD_BAUD_DIV) and the directory its harness archive and builds go in."""
    def __init__(self, proc, baud_div, build, defs=()):
        self.proc, self.baud_div, self.build, self.defs = proc, baud_div, build, list(defs)
        self.archive = build / "sel" / "libxtest_sel.dlb"
        self.flags = ["-proc", proc, "-char-size-8", f"-DBOARD_BAUD_DIV={baud_div}U", *self.defs, "-I.",
                      f"-I{LIBSEL_INC}"]


BOARD = Target(PROC, BAUD_DIV, HERE / "build")
# The ADSP-21569 evaluation board (evb.py): its harness answers at evb.py's
# 460800 baud from the boot ROM's SCLK0 of about 90.6 MHz, and resets the
# chip itself after its result line, so evb.py need not reset the board
# between cases.
EVB = Target(os.environ.get("EVB_PROC", "ADSP-21569"), os.environ.get("EVB_BAUD_DIV", "197"),
             HERE / "build" / "evb", ["-DBOARD_SELF_RESET"])
HOST_FLAGS = ["-m32", "-msse2", "-mfpmath=sse", "-std=c99", "-pedantic-errors",
              *new_csmith.POINTER_WARNINGS, *new_csmith.OWN_LIBC, "-Wno-strict-prototypes", "-Wno-deprecated-non-prototype", "-O0"]
READY_MAX = 10
# The most a corpus case takes in selcc is 630 MiB (cctest_l1_block3_data,
# 98 000 words of initializers); the largest fuzz case seen, a callmix unit
# nesting calls that pass large structures, 270 MiB (2.3 GiB before item 131).
BUILD_MEM_KB = 1 << 20
# A selcc that runs this long has hung (csmith_b6e579b1 ran over 90
# minutes): it is killed and the case fails, instead of being waited on.
COMPILE_TIMEOUT = int(os.environ.get("SEL_COMPILE_TIMEOUT", "900"))
# A selcc bug on a pathological declaration has twice eaten the machine's
# memory before it faulted; no real case comes near this.
VM_CAP = 6 << 30
EXPECT = re.compile(r"@expect\s+(0x[0-9a-fA-F]+|\d+)")
TICKS = re.compile(r"@exp_ticks\s+(0x[0-9a-fA-F]+|\d+)")
REJECTS = re.compile(r"/\*\s*@rejects\s*\*/")
COMPILE_ONLY = re.compile(r"/\*\s*@compile_only\s*\*/")
WARNS = re.compile(r"/\*\s*@warns\s*\*/")
# A @rejects case's expected error: `@error [LINE] "RE"`.
ERROR_AT = re.compile(r'@error\s+(?:(\.[+-]\d+|\d+)\s+)?"((?:[^"\\]|\\.)*)"')
# selcc's diagnostic: `selcc: FILE:LINE[:COL]: error: MSG`, or with no
# line, `selcc: FILE: error: MSG`.
SELCC_ERROR = re.compile(r"^selcc: (?:(.+?):(\d+)(?::\d+)?|(.+?)): error: (.*)$", re.M)
SOURCES = re.compile(r"/\*\s*@sources\s+([^*]*?)\s*\*/")
EXPECT_OUT = re.compile(r"/\*\s*@expect_out\s*\*/")
BOARD_ONLY = re.compile(r"/\*\s*@board_only\s*\*/")
PARTS = re.compile(r"/\*\s*@parts\s+([^*]*?)\s*\*/")
# The harness's result line, which need not start a line of the case's
# output: on the board and in selsim after a line break of its own (CR LF,
# or LF once read as text), and on the host host_wrap.c's, the last thing a
# run writes.
START = re.compile(r"start\r?\n")
RESULT = re.compile(r"\r?\ngot [0-9a-fA-F]+ ticks [0-9a-fA-F]+")
HOST_RESULT = re.compile(r"got ([0-9a-fA-F]+)\n\Z")
# Rust's exit status for a panic.
PANIC = 101
# csmith's three lanes, new_initcase.py's random initializers,
# new_yarpgen.py's YARPGen programs, a directed generator, the volatile
# and handler programs, the mixed calls, one program at several sets of
# optimisations, emi_fuzz.py's corpus mutants, and the two generators
# whose programs carry their answer: new_reify.py's and new_creal.py's;
# mut_fuzz.py's three kinds of corpus mutant.
PROFILES = ("aggregate", "hard", "max", "init", "yarpgen", "directed", "volatile", "callmix", "olevels",
            "emi", "reify", "creal", "insert", "spe", "rewrite")
# What `directed` draws from: new_directed.py's generators but the two
# with a lane of their own.
DIRECTED = sorted(set(new_directed.GENS) - {"volatile", "callmix"})
# What olevels builds again: a program of any profile but csmith's two
# largest, whose builds take longest.
OLEVEL_BASES = sorted({"aggregate", "init", "yarpgen", "reify", "creal", *new_directed.GENS})


def capped():
    # Never above a limit already in force: it cannot be raised again.
    soft, hard = resource.getrlimit(resource.RLIMIT_AS)
    cap = min([VM_CAP] + [lim for lim in (soft, hard) if lim != resource.RLIM_INFINITY])
    resource.setrlimit(resource.RLIMIT_AS, (cap, cap))


def tool(cmd, log, timeout=None):
    """Run one build step; its output joins `log`.  True when it succeeded."""
    p = subprocess.run([str(c) for c in cmd], cwd=HERE, capture_output=True, text=True,
                       preexec_fn=capped, timeout=timeout)
    log.append(p.stdout + p.stderr)
    return p.returncode == 0


# The settings an olevels build sets.  With `off` given the caller's
# own are dropped, so a build is exactly what its variant names; without
# it only SELCC_NO is, and optcheck.sh's SELCC_SKIP_PEEPHOLE still
# reaches selcc.
OLEVEL_ENV = ("SELCC_NO", "SELCC_SKIP_PEEPHOLE")


def selcc(src, s, log, t=BOARD, off=None):
    """selcc on one source for target `t`, its own directory searched for
    headers too, with the environment settings `off` (a dict of
    OLEVEL_ENV names: the SELCC_NO switches as a comma list, the
    peephole to skip) if given; its exit status."""
    drop = OLEVEL_ENV if off else ("SELCC_NO",)
    env = {k: v for k, v in os.environ.items() if k not in drop}
    env.update(off or {})
    try:
        p = subprocess.run([str(REL / "selcc"), *t.flags, f"-I{src.parent}", "-S", "-o", str(s),
                            os.path.relpath(src, HERE)], cwd=HERE, capture_output=True, text=True,
                           preexec_fn=capped, timeout=COMPILE_TIMEOUT, env=env)
    except subprocess.TimeoutExpired:
        log.append(f"selcc: error: no result in {COMPILE_TIMEOUT} s, killed (a hang)\n")
        return -signal.SIGKILL
    log.append(p.stdout + p.stderr)
    return p.returncode


def build_sel(src, expect, out, sources=(), t=BOARD, off=None):
    """selcc, selas, seld, selload for target `t`: out/NAME.{s,doj,dxe} and
    NAME.0xEXPECT.ldr, each of `sources` compiled beside it and linked in,
    selcc with the settings `off` (see selcc).  Returns (ldr or None,
    build output)."""
    name, log = src.stem, []
    out.mkdir(parents=True, exist_ok=True)
    dxe = out / f"{name}.dxe"
    for old in out.glob(f"{name}.0x*.ldr"):
        old.unlink()
    ldr = out / f"{name}.{expect:#x}.ldr"
    objs = []
    for f in [src, *sources]:
        stem = name if f == src else f"{name}__{f.stem}"
        s, doj = out / f"{stem}.s", out / f"{stem}.doj"
        if selcc(f, s, log, t, off) != 0 or not tool([REL / "selas", "-proc", t.proc, "-o", doj, s], log):
            return None, "".join(log)
        objs.append(doj)
    ok = link(objs, LDF, dxe, ldr, t, log)
    return (ldr if ok else None), "".join(log)


def link(objs, ldf, dxe, ldr, t, log):
    """seld with `ldf` and selload: `objs` and t's harness into `dxe` and
    the boot stream `ldr`.  True when both succeeded and seldump's dump
    of the image is what dumpchk.py reads from it."""
    if not tool([REL / "seld", "-proc", t.proc, "-T", ldf, "-o", dxe, *objs, t.archive], log):
        return False
    why = dumpchk.check(dxe)
    if why:
        log.append(f"dumpchk: {why}\n")
        return False
    return tool([REL / "selload", "-proc", t.proc, "-b", "UARTHOST", "-f", "ascii", "-Width", "8",
                 "-o", ldr, dxe], log)


def printed(raw):
    """What a program printed on the board or in selsim: all between the
    harness's `start` line and its result line, the last one, whose line
    break (report.c) is the harness's own; carriage returns dropped."""
    s = START.search(raw)
    if s:
        raw = raw[s.end():]
    m = list(RESULT.finditer(raw))
    return (raw[:m[-1].start()] if m else raw).replace("\r", "")


def host_check(src, out, sources=()):
    """What gcc and clang make the case return and print, as {cc: (hex or
    why, text)}."""
    got = {}
    out.mkdir(parents=True, exist_ok=True)
    for cc in ("gcc", "clang"):
        exe = out / f"{src.stem}.{cc}"
        p = subprocess.run([cc, *HOST_FLAGS, f"-I{src.parent}", "-o", str(exe), str(src),
                            *map(str, sources), str(HERE / "host_wrap.c"), "-lm"],
                           capture_output=True, text=True)
        if p.returncode != 0:
            got[cc] = ("nobuild", "")
            continue
        try:
            r = subprocess.run([str(exe)], capture_output=True, text=True, timeout=10)
            m = HOST_RESULT.search(r.stdout)
            text = r.stdout[:m.start()] if m else r.stdout
            got[cc] = (f"0x{int(m.group(1), 16):x}" if m else "noanswer", text.replace("\r", ""))
        except subprocess.TimeoutExpired:
            got[cc] = ("timeout", "")
        exe.unlink(missing_ok=True)
    return got


class Prepared:
    """One case, built and checked as far as the host can take it."""
    def __init__(self, key, name):
        self.key, self.name = key, name
        self.src = self.ldr = self.dxe = None
        self.expect = None
        self.verdict = None          # set when it cannot go to the board
        self.why = ""
        self.log = ""
        self.sim = None
        self.want_out = None         # what it must print, for @expect_out
        self.board_out = ""
        self.evb_ldr = None          # the ADSP-21569 build, with --evb
        self.evb_out = ""
        self.extra = {}
        self.base = None             # a placement variant's case, whose output it must print


def crashed(rc):
    return rc == PANIC or rc < 0


def panic_line(log):
    lines = [l for l in log.splitlines() if "panicked" in l] or log.splitlines() or ["killed"]
    return lines[0][:160]


def expected_error(text):
    """A @rejects case's `@error`s: (line, pattern) each."""
    out = []
    for m in ERROR_AT.finditer(text):
        at = text.count("\n", 0, m.start()) + 1
        where = m.group(1)
        line = at + int(where[1:]) if where and where.startswith(".") else int(where) if where else at
        out.append((line, m.group(2).replace('\\"', '"')))
    return out


def stated_error(text, log):
    """Why a refusal disagrees with the case's `@error`, as (verdict, why),
    or None when its first error is the one stated."""
    want = expected_error(text)
    if not want:
        return "UNSTATED", "a @rejects case with no @error"
    if len(want) > 1:
        return "UNSTATED", "more than one @error: selcc stops at its first"
    line, pattern = want[0]
    m = SELCC_ERROR.search(log)
    if not m:
        return "WRONGWHY", f"no `selcc: FILE:LINE: error:` line: {first_error(log)}"
    got, msg = int(m.group(2) or 0), m.group(4)
    if got != line:
        return "WRONGLINE", f"line {got}, not {line}: {msg}"[:160]
    if not re.search(pattern, msg):
        return "WRONGWHY", f"not /{pattern}/: {msg}"[:160]
    return None


def refused(p):
    """A @rejects case: selcc must refuse it with a diagnostic, not a crash,
    the one its `@error` states."""
    log = []
    rc = selcc(p.src, os.devnull, log)
    p.log = "".join(log)
    p.why = first_error(p.log)
    if rc == 0:
        p.verdict, p.why = "ACCEPTED", "selcc took it without an error"
    elif crashed(rc):
        p.verdict, p.why = "CRASH", panic_line(p.log)
    else:
        p.verdict = "PASS"
        bad = stated_error(p.src.read_text(encoding="latin-1"), p.log)
        if bad:
            p.verdict, p.why = bad
    return p


def compiled(p, warns=False):
    """A @compile_only case: selcc and selas must take it; a @warns case
    the same, and selcc must warn of it."""
    log = []
    out = HERE / "build" / "compile"
    out.mkdir(parents=True, exist_ok=True)
    s, doj = out / f"{p.name}.s", out / f"{p.name}.doj"
    rc = selcc(p.src, s, log)
    warned = "warning:" in "".join(log)
    if rc != 0:
        p.verdict = "CRASH" if crashed(rc) else "BUILDFAIL"
    elif not tool([REL / "selas", "-proc", PROC, "-o", doj, s], log):
        p.verdict = "ASMFAIL"
    else:
        p.verdict = "NOWARN" if warns and not warned else "PASS"
    p.log = "".join(log)
    if p.verdict == "NOWARN":
        p.why = "selcc took it without a warning"
    elif p.verdict == "PASS":
        p.why = ""
    else:
        p.why = panic_line(p.log) if p.verdict == "CRASH" else first_error(p.log)
    return p


def prepare_corpus(key, src, board_too, evb=False):
    p = Prepared(key, src.stem)
    p.src = src
    text = src.read_text(encoding="latin-1")
    if REJECTS.search(text):
        return refused(p)
    if COMPILE_ONLY.search(text) or WARNS.search(text):
        return compiled(p, bool(WARNS.search(text)))
    m = EXPECT.search(text)
    if not m:
        p.verdict, p.why = "BUILDFAIL", "no @expect"
        return p
    p.expect = int(m.group(1), 0)
    m = SOURCES.search(text)
    sources = [src.parent / f for f in m.group(1).split()] if m else []
    if EXPECT_OUT.search(text):
        p.want_out = src.with_suffix(".out").read_text()
    out = HERE / "build" / "sel"
    if board_too and not BOARD_ONLY.search(text):
        got = host_check(src, HERE / "build" / "host", sources)
        want = f"{p.expect:#x}"
        if any(v != want for v, _ in got.values()):
            p.verdict = "HOSTFAIL"
            p.why = f"exp={want} " + " ".join(f"{cc}={v}" for cc, (v, _) in got.items())
            return p
        if p.want_out is not None and any(t != p.want_out for _, t in got.values()):
            p.verdict = "HOSTFAIL"
            p.why = "printed other than " + os.path.relpath(src.with_suffix(".out"), HERE) + ": " + \
                " ".join(cc for cc, (_, t) in got.items() if t != p.want_out)
            return p
    p.ldr, p.log = build_sel(src, p.expect, out, sources)
    if p.ldr is None:
        p.verdict, p.why = "BUILDFAIL", first_error(p.log)
        return p
    p.dxe = out / f"{src.stem}.dxe"
    m = PARTS.search(text)
    if m and EVB.proc not in m.group(1).split():
        evb = False                  # a case about another part's memory map
    if evb and not build_evb(p, sources, EVB.build / "sel"):
        return p
    if board_too:
        p.sim = simcase.simulate(p.dxe, text)
    return p


def build_evb(p, sources, out, off=None):
    """The case built again for the evaluation board into p.evb_ldr, selcc
    with the settings `off` (see selcc); False, with the verdict set,
    when that build fails."""
    p.evb_ldr, log = build_sel(p.src, p.expect, out, sources, EVB, off)
    if p.evb_ldr is not None:
        return True
    p.log += log
    big = fits_part.too_big(log)
    p.verdict, p.why = ("REJECT", f"too big for the {EVB.proc}: {big}") if big else \
        ("BUILDFAIL", f"{EVB.proc}: {first_error(log)}")
    return False


def resolve(args):
    """Cases named on the command line: corpus names, or paths to .c files.
    A case named twice runs once; two files of one name are refused, as
    both would build into the same build/ files at once."""
    out = []
    for a in args:
        p = Path(a).resolve() if a.endswith(".c") else caselist.path(a)
        if p is None or not p.exists():
            sys.exit(f"run.py: no case {a}")
        same = next((q for q in out if q.stem == p.stem), None)
        if same == p:
            continue
        if same:
            sys.exit(f"run.py: {same} and {p} share the name {p.stem}")
        out.append(p)
    return out


def first_error(log):
    """The first line naming an error, and the one after it when that
    line is a bare banner starting with `%`."""
    lines = [l for l in log.splitlines() if l.strip()] or ["?"]
    i = next((k for k, l in enumerate(lines) if "error" in l.lower()), 0)
    if lines[i].lstrip().startswith("%") and i + 1 < len(lines):
        return f"{lines[i].strip()}: {lines[i + 1].strip()}"[:160]
    return lines[i][:160]


def fuzz_seed(master, i):
    # Knuth's multiplicative constant spreads consecutive indices across the
    # seed space, so neighbouring cases are unrelated programs.
    return (master + i * 2654435761) % 4294967296


def generator(profile, seed):
    """The case name and generator command line for `profile` at `seed`."""
    stem = f"{seed:08x}"
    if profile == "init":
        return f"cctest_init_{stem}", ["new_initcase.py", "--report", "--seed", str(seed)]
    if profile == "yarpgen":
        return f"cctest_yarpgen_{stem}", ["new_yarpgen.py", "--report", "--seed", str(seed)]
    if profile == "emi":
        return f"cctest_emi_{stem}", ["emi_fuzz.py", "--report", "--seed", str(seed)]
    if profile in ("insert", "spe", "rewrite"):
        return f"cctest_{profile}_{stem}", ["mut_fuzz.py", "--report", "--kind", profile, "--seed", str(seed)]
    if profile in ("reify", "creal"):
        return f"cctest_{profile}_{stem}", [f"new_{profile}.py", "--report", "--seed", str(seed)]
    if profile in new_directed.GENS:
        return f"cctest_{profile}_{stem}", ["new_directed.py", "--report", "--seed", str(seed), "--gen", profile]
    return f"cctest_csmith_{stem}", ["new_csmith.py", "--report", "--seed", str(seed), "--profile", profile]


def switches():
    """Every SELCC_NO switch but those that bring back wrong code."""
    text = (ROOT / "selcc" / "src" / "switches.rs").read_text()
    return [n for n, what in re.findall(r'^\s+\("([a-z0-9_]+)", "(.*)"\),$', text, re.M)
            if "wrong code" not in what]


def peepholes():
    """Every post-allocation peephole SELCC_SKIP_PEEPHOLE can skip, and
    `all`, read from selcc so a new one is drawn with no change here."""
    text = (ROOT / "selcc" / "src" / "emit_asm.rs").read_text()
    return sorted(set(re.findall(r'skipping\("([a-z0-9_]+)"\)', text))) + ["all"]


def olevel_variants(seed):
    """olevels' builds of the program of `seed`: (name, settings for
    selcc or None), selcc's own first.  The two random ones skip a
    peephole half the time, drawn apart from their switches so a seed's
    switches are what they were before peepholes were drawn."""
    safe, skip = switches(), peepholes()
    out = [("base", None), ("none", {"SELCC_NO": ",".join(safe)})]
    for k in (1, 2):
        r = random.Random(f"olevels:{seed}:{k}")
        env = {"SELCC_NO": ",".join(n for n in safe if r.random() < 0.3) or safe[0]}
        r = random.Random(f"olevels:{seed}:{k}:peephole")
        if r.random() < 0.5:
            env["SELCC_SKIP_PEEPHOLE"] = r.choice(skip)
        out.append((f"r{k}", env))
    return out


def prepare_fuzz(i, master, profile, evb=False, place=0.0):
    """Case i of the fuzz run: a Prepared, or for olevels a list of them,
    one a build; with its placement variant after it (a list again) for
    the fraction `place` of the cases."""
    seed = fuzz_seed(master, i)
    stem = f"{seed:08x}"
    out = HERE / "build" / "fuzz" / "cases"
    out.mkdir(parents=True, exist_ok=True)
    base = profile
    if profile == "directed":
        profile = base = random.Random(f"directed:{seed}").choice(DIRECTED)
    elif profile == "olevels":
        base = random.Random(f"olevels:{seed}").choice(OLEVEL_BASES)
    name, argv = generator(base, seed)
    p = Prepared(i, name)
    p.extra = {"seed": seed, "stem": stem, "profile": profile,
               "argv": " ".join(new_csmith.csmith_argv(seed, base) if argv[0] == "new_csmith.py" else argv)}
    t0 = time.monotonic()
    r = subprocess.run([sys.executable, str(HERE / argv[0]), *argv[1:], "--out-dir", str(out)],
                       capture_output=True, text=True, preexec_fn=capped)
    p.extra["g"] = time.monotonic() - t0
    try:
        rep = json.loads(r.stdout)
    except ValueError:
        p.verdict, p.why = "GENFAIL", (r.stderr.strip().splitlines() or ["no report"])[-1][:160]
        p.extra["report"] = f"exit status {r.returncode}\n--- stdout\n{r.stdout}--- stderr\n{r.stderr}"
        return p
    p.extra["lines"] = rep.get("lines", 0)
    if rep["status"] != "ok":
        p.verdict, p.why = "REJECT", rep.get("reason", "")
        return p
    p.expect = rep["expect"]
    p.src = out / f"{p.name}.c"
    if profile != "olevels":
        p = build_fuzz(p, out, evb)
        if p.verdict or random.Random(f"place:{seed}").random() >= place:
            return p
        return [p, build_place(p, out, evb)]
    # Each build from a copy of its own, so each cleans up after itself.
    builds = []
    text = p.src.read_text()
    p.src.unlink()
    for label, off in olevel_variants(seed):
        q = Prepared(i, f"{p.name}_{label}")
        q.expect, q.extra = p.expect, {**p.extra, "o": f"{base}/{label}", "off": off}
        q.src = out / f"{q.name}.c"
        q.src.write_text(text)
        builds.append(build_fuzz(q, out, evb, off))
    return builds


def build_fuzz(p, out, evb, off=None):
    """Build a generated case into `out`, selcc with the settings `off`
    (see selcc), and run it in selsim."""
    t0 = time.monotonic()
    text = p.src.read_text(encoding="latin-1")
    p.ldr, p.log = build_sel(p.src, p.expect, out, off=off)
    p.extra["b"] = time.monotonic() - t0
    if p.ldr is None:
        big = fits_part.too_big(p.log)
        p.verdict, p.why = ("REJECT", f"too big for the part: {big}") if big else ("BUILDFAIL", first_error(p.log))
        return p
    if "SELCC_NO" in p.log:
        p.verdict, p.why = "BUILDFAIL", next(l for l in p.log.splitlines() if "SELCC_NO" in l)[:160]
        return p
    p.dxe = out / f"{p.name}.dxe"
    if evb:
        t0 = time.monotonic()
        ok = build_evb(p, (), EVB.build / "fuzz" / "cases", off)
        p.extra["b"] += time.monotonic() - t0
        if not ok:
            return p
    t0 = time.monotonic()
    p.sim = simcase.simulate(p.dxe, text)
    p.extra["m"] = time.monotonic() - t0
    return p


# The fraction of the fuzz cases run again at another placement on the
# board (--place); with --sim, all.
PLACE_BOARD = 0.25
# How much of a placement variant may move, tried in turn until one fits.
PLACE_LEVELS = (1.0, 0.6, 0.3, 0.0)


def build_place(p, out, evb):
    """The objects of the built case `p` linked again at a random other
    placement (placement.py), for the board and with `evb` the evb, and
    run in selsim: a Prepared of its own, logged as p=place
    o=PROFILE/PSEED@LEVEL, which must give p's answer and output.
    REJECT when no variant fits, BUILDFAIL when seld or selload fail
    otherwise."""
    pseed = random.Random(f"place:{p.extra['seed']}:seed").randrange(1 << 32)
    q = Prepared(p.key, f"{p.name}_pl")
    q.expect, q.src, q.base = p.expect, p.src, p
    q.extra = {**p.extra, "profile": "place", "o": f"{p.extra['profile']}/{pseed:08x}",
               "rp": p.extra["profile"], "g": 0.0}
    t0 = time.monotonic()
    builds = [(BOARD, out)] + ([(EVB, EVB.build / "fuzz" / "cases")] if evb else [])
    for level in PLACE_LEVELS:
        log = []
        ldf = out / f"{q.name}.ldf"
        text, moved = placement.variant(pseed, [out / f"{p.name}.doj"], level)
        q.extra["moved"] = f"placement.py -l {level} {pseed:#x} OBJ: {moved}"
        ldf.write_text(text)
        ldrs = []
        for t, d in builds:
            ldr = d / f"{q.name}.{q.expect:#x}.ldr"
            ldrs.append(ldr if link([d / f"{p.name}.doj"], ldf, d / f"{q.name}.dxe", ldr, t, log) else None)
        if all(ldrs):
            q.extra["o"] += f"@{level}"
            break
        if not fits_part.OVERFLOW.search("".join(log)):
            q.verdict, q.why = "BUILDFAIL", first_error("".join(log))
            return q
    else:
        q.verdict, q.why = "REJECT", "no placement fits"
        return q
    q.ldr, q.log = ldrs[0], "".join(log)
    q.evb_ldr = ldrs[1] if evb else None
    q.dxe = out / f"{q.name}.dxe"
    q.extra["b"] = time.monotonic() - t0
    t0 = time.monotonic()
    q.sim = simcase.simulate(q.dxe, p.src.read_text(encoding="latin-1"))
    q.extra["m"] = time.monotonic() - t0
    if q.sim[0] and p.sim[0] and printed(q.sim[2]) != printed(p.sim[2]):
        q.verdict, q.why = "SIMFAIL", "sim=WRONGOUT why=printed other than at the first placement"
    return q


def mem_available_kb():
    """What another build may take: the machine's MemAvailable, or less
    where this process's cgroup (a capped scope or service, and the slices
    above it) leaves less below its memory.max."""
    avail = 0
    for line in open("/proc/meminfo"):
        if line.startswith("MemAvailable:"):
            avail = int(line.split()[1])
            break
    try:
        rel = open("/proc/self/cgroup").read().strip().split("::", 1)[1]
    except (OSError, IndexError):
        return avail
    cg = Path("/sys/fs/cgroup") / rel.lstrip("/")
    while cg != Path("/sys/fs/cgroup") and cg.parent != cg:
        try:
            cap = (cg / "memory.max").read_text().strip()
            if cap != "max":
                free = int(cap) - int((cg / "memory.current").read_text())
                avail = min(avail, max(free, 0) // 1024)
        except (OSError, ValueError):
            pass
        cg = cg.parent
    return avail


def pipeline(jobs, prepare):
    """Yield (prepared, ready) as cases finish, keeping up to READY_MAX
    built and waiting for the consumer, and as many builds running as the
    cores and the memory allow; `ready` is how many finished ones wait.
    Finishing order, not job order: one slow build must not hold back the
    ones behind it while the board idles.  READY_MAX counted the running
    builds too, so once ten finished cases waited for the board a new build
    began only as the board took one: the board idled most of the time
    while one core of 24 built, about one case a second."""
    jobs = iter(jobs)
    ahead = []
    more = True
    with cf.ThreadPoolExecutor(max_workers=os.cpu_count() or 1) as pool:
        try:
            while more or ahead:
                while more and sum(f.done() for f in ahead) < READY_MAX:
                    running = sum(not f.done() for f in ahead)
                    cpus = os.cpu_count() or 1
                    if running >= cpus:
                        break
                    if running and mem_available_kb() < BUILD_MEM_KB:
                        break
                    job = next(jobs, None)
                    if job is None:
                        more = False
                        break
                    ahead.append(pool.submit(prepare, *job))
                finished = [f for f in ahead if f.done()]
                if finished:
                    ahead.remove(finished[0])
                    yield finished[0].result(), len(finished) - 1
                    continue
                cf.wait([f for f in ahead if not f.done()], timeout=1, return_when=cf.FIRST_COMPLETED)
        finally:
            for f in ahead:
                f.cancel()


def ensure_archive(t=BOARD):
    r = subprocess.run(["make", "-s", "-C", str(HERE), f"BUILD={os.path.relpath(t.build, HERE)}",
                        f"SEL_PROC={t.proc}", f"BAUD_DIV={t.baud_div}", f"SEL_DEFS={' '.join(t.defs)}", "lib"],
                       capture_output=True, text=True)
    if r.returncode != 0:
        sys.exit(f"run.py: libsel did not build for the {t.proc}:\n{r.stdout}{r.stderr}")
    why = dumpchk.check(t.archive)
    if why:
        sys.exit(f"run.py: seldump on the harness archive {t.archive}: {why}")


class BoardFeed:
    """Ship prepared cases to the board keeping two queued, and hand each
    back with its result, in the order shipped."""
    def __init__(self, first=False):
        self.board = boardlib.Board(first=first)
        self.pending = []

    def serving(self):
        return self.board.serving()

    def ship(self, p):
        self.pending.append((p, self.board.ship(p.ldr, board_limit(p))))

    def full(self):
        return len(self.pending) >= boardlib.DEPTH

    def finish(self):
        p, job = self.pending.pop(0)
        res = self.board.wait(job)
        p.board_out = self.board.text
        return p, res

    def close(self):
        self.board.close()


class EvbFeed(BoardFeed):
    """The same for the evaluation board, with each case's ADSP-21569
    build."""
    def __init__(self, first=False):
        import evb
        self.board = evb.Evb(first=first)
        self.pending = []

    def ship(self, p):
        job = self.board.ship(p.evb_ldr, evb_limit(p)) if p.evb_ldr else None
        self.pending.append((p, job))

    def finish(self):
        p, job = self.pending.pop(0)
        if job is None:
            return p, "status=SKIP"
        res = self.board.wait(job)
        p.evb_out = self.board.text
        return p, res


def board_limit(p):
    """The same for the board, at its SCLK0 of 106.875 MHz."""
    if not p.sim or not p.sim[0] or p.sim[0][2] is None:
        return None
    return int(3 * p.sim[0][2] / 106875) + 1000


def evb_limit(p):
    """How long the case may run on the evb: three times what selsim says it
    takes (all its cycles, UART waits too, at the evb's SCLK0 of 93.75 MHz),
    and a second; None (evb.py's default) when selsim gave no count."""
    if not p.sim or not p.sim[0] or p.sim[0][2] is None:
        return None
    return int(3 * p.sim[0][2] / 93750) + 1000


def open_evb(first=False):
    feed = EvbFeed(first)
    if not feed.serving():
        sys.exit("run.py: no evaluation board (evb.py: its serial port, $EVB_UART, or its FT4222 "
                 "is missing, or this Python has no ft4222 module)")
    ensure_archive(EVB)
    return feed


def evb_verdict(p, res):
    """The evaluation board's verdict on a case and the fields to log."""
    verdict = field(res, "status") or "NOANSWER"
    if verdict == "PASS" and p.want_out is not None and printed(p.evb_out) != p.want_out:
        verdict = "WRONGOUT"
    why = field(res, "why")
    fields = f"evb={verdict} evb_got={field(res, 'got') or '-'} evb_cyc={field(res, 'cyc') or '-'}"
    if verdict not in ("PASS", "SKIP"):
        trace = "" if field(res, "status") or not p.evb_out else " " + p.evb_out.splitlines()[0][:60]
        fields += f" evb_why={(why or verdict).replace(' ', '_')}{trace}"
    return verdict, fields


def field(res, key):
    m = re.search(rf"\b{key}=(\S+)", res)
    return m.group(1) if m else None


# --- corpus ---------------------------------------------------------------

def corpus(args):
    log_path, frm, resume, names, use_evb = Path("build/run.log").resolve(), None, False, [], False
    it = iter(args)
    for a in it:
        if a == "--evb":
            use_evb = True
        elif a == "-f":
            frm = next(it, None)
        elif a == "-r":
            resume = True
        elif a == "-l":
            log_path = Path(next(it)).resolve()
        elif a.startswith("-"):
            print(__doc__, file=sys.stderr)
            return 2
        else:
            names.append(a)
    paths = resolve(names) if names else caselist.paths()
    os.chdir(HERE)
    bad = [str(p) for p in paths if not case_header.ok(p, p.read_text(encoding="latin-1"))]
    if bad:
        sys.exit("run.py: cases without the corpus header (case_header.py --fix):\n  " + "\n  ".join(bad))
    total = len(paths)
    raw = Path(f"{log_path}.raw")
    log_path.parent.mkdir(parents=True, exist_ok=True)
    done = set()
    if resume:
        for line in raw.read_text().splitlines() if raw.exists() else []:
            m = re.match(r"#\d+ (\S+)", line)
            if m:
                done.add(m.group(1))
    else:
        log_path.write_text("")
        raw.write_text("")
    start = 1
    if frm:
        start = int(frm) if frm.isdigit() else next((k + 1 for k, p in enumerate(paths) if p.stem == frm), 0)
        if not start:
            sys.exit(f"run.py: no case named {frm}")
    todo = [(k + 1, p) for k, p in enumerate(paths) if k + 1 >= start and p.stem not in done]

    logf, rawf = open(log_path, "a"), open(raw, "a")
    tty = sys.stdout.isatty()
    t = {"pass": 0, "incorrect": 0, "slow": 0, "simerr": 0, "nobudget": 0, "noboot": 0, "evbtime": 0}
    started = time.monotonic()
    ran = 0

    def note(s):
        print(s, flush=True)
        logf.write(s + "\n")
        logf.flush()

    def tally():
        return (f"{t['pass']} passed, {t['incorrect']} incorrect, {t['slow']} slow, "
                f"{t['simerr']} past their selsim error, {t['nobudget']} without a budget"
                + (f", {t['noboot']} that never booted on the evb (EVBNOBOOT), {t['evbtime']} past their "
                   f"time on the evb (EVBTIMEOUT)" if evbfeed else ""))

    def report(seen, p, line, verdict):
        nonlocal ran
        ran += 1
        rawf.write(line + "\n")
        rawf.flush()
        if tty:
            print("\r" + " " * 78 + "\r", end="")
        if verdict == "PASS":
            t["pass"] += 1
            print(line, flush=True)
        else:
            t[{"SLOW": "slow", "NOBUDGET": "nobudget", "NOSIMBUDGET": "nobudget",
               "SIMERR": "simerr", "EVBNOBOOT": "noboot", "EVBTIMEOUT": "evbtime"}.get(verdict, "incorrect")] += 1
            note(line)
            if p.log and verdict == "BUILDFAIL":
                logf.write(p.log)
        if tty:
            el = time.monotonic() - started
            eta = el / ran * (len(todo) - ran)
            print(f"[{ran}/{len(todo)}] {ran / el:.1f}/s ETA {int(eta) // 60}m{int(eta) % 60:02d}s ",
                  end="", flush=True)

    feed = BoardFeed(first=True)
    if not feed.serving():
        sys.exit(f"run.py: no spool at {feed.board.host}:{feed.board.spool} -- start the board's spool server")
    ensure_archive()
    evbfeed = open_evb(first=True) if use_evb else None
    note(f"run: {len(todo)} of {total} cases on {feed.board.host}{' and the evb' if evbfeed else ''}; "
         f"log {log_path}")
    note("# idx case status got exp cyc us ms [why] sim_got sim_cyc board_cyc sim_diff sim_err r")

    def judged(p, res, r):
        seen = p.key
        verdict = field(res, "status")
        if not verdict:
            trace = p.board_out.splitlines()[0] if p.board_out else ""
            return seen, f"#{seen} {p.name} NOANSWER -- {trace}", "NOANSWER"
        src = p.src.read_text(encoding="latin-1")
        cyc = field(res, "cyc")
        if verdict == "PASS":
            m = TICKS.search(src)
            if not m:
                verdict = "NOBUDGET"
                res = res.replace("status=PASS", "status=NOBUDGET") + f" why=no @exp_ticks in {os.path.relpath(p.src, HERE)}"
            elif not cyc or int(cyc) > int(m.group(1), 0):
                verdict = "SLOW"
                res = res.replace("status=PASS", "status=SLOW") + f" why=cyc {cyc} > budget {int(m.group(1), 0)}"
        fields, simv = simcase.judge(p.sim, p.expect, int(cyc) if cyc else None, src)
        if p.want_out is not None and simv == "SIMOK" and printed(p.sim[2]) != p.want_out:
            fields, simv = f"{fields} why=selsim printed other than the .out", "SIMFAIL"
        res = f"{res} {fields}"
        if p.want_out is not None and field(res, "got") and printed(p.board_out) != p.want_out:
            verdict = "WRONGOUT"
            res = re.sub(r"status=\w+", "status=WRONGOUT", res) + " why=the board printed other than the .out"
        if verdict == "PASS" and simv != "SIMOK" or verdict in ("NOBUDGET", "SLOW") and simv == "SIMFAIL":
            res = res.replace(f"status={verdict}", f"status={simv}")
            verdict = simv
        return seen, f"#{seen} {p.name} {res} r={r}", verdict

    def both(q, res):
        """The board's judgement, and the evaluation board's with --evb: a
        case the board passes fails as EVBFAIL when the evb does not."""
        seen, line, verdict = judged(q, res, q.extra["r"])
        if evbfeed:
            _, eres = evbfeed.finish()
            everdict, efields = evb_verdict(q, eres)
            line = f"{line} {efields}"
            if verdict == "PASS" and everdict not in ("PASS", "SKIP"):
                # A case that never booted is no verdict on the code: a group
                # of its own, to run again.
                v = {"NOBOOT": "EVBNOBOOT", "TIMEOUT": "EVBTIMEOUT"}.get(everdict, "EVBFAIL")
                line, verdict = line.replace("status=PASS", f"status={v}", 1), v
        return seen, line, verdict

    def close():
        feed.close()
        if evbfeed:
            evbfeed.close()

    try:
        for p, r in pipeline(todo, lambda k, src: prepare_corpus(k, src, True, use_evb)):
            if p.verdict:
                report(p.key, p, f"#{p.key} {p.name} {p.verdict} {p.why}", p.verdict)
                continue
            p.extra["r"] = r
            feed.ship(p)
            if evbfeed:
                evbfeed.ship(p)
            if feed.full():
                q, res = feed.finish()
                report(q.key, q, *both(q, res)[1:])
        while feed.pending:
            q, res = feed.finish()
            report(q.key, q, *both(q, res)[1:])
    except KeyboardInterrupt:
        if tty:
            print()
        note(f"run: interrupted; {tally()}; carry on with -r")
        close()
        return 130
    close()
    if tty:
        print()
    note(f"TOTAL: {tally()}")
    return 0 if t["pass"] == ran else 1


# --- fuzz -----------------------------------------------------------------

FUZZ_LOG = Path(os.environ.get("FUZZ_LOG", HERE / "fuzz.log"))
GENFAIL_LOG = FUZZ_LOG.with_name(FUZZ_LOG.name + ".genfail")


def commit_id():
    """selache's commit, with `+` when the tree has changes."""
    git = ["git", "-C", str(ROOT)]
    head = subprocess.run([*git, "rev-parse", "--short=8", "HEAD"], capture_output=True, text=True).stdout.strip()
    dirty = subprocess.run([*git, "status", "--porcelain", "--untracked-files=no"],
                           capture_output=True, text=True).stdout.strip()
    return (head or "unknown") + ("+" if dirty else "")


def fuzz(args):
    forever, count, seed, index, profile, sim_only, use_evb = False, None, None, 0, None, False, False
    place = None
    it = iter(args)
    for a in it:
        if a == "--evb":
            use_evb = True
        elif a == "--forever":
            forever = True
        elif a == "--sim":
            sim_only = True
        elif a == "-1":
            count = 1
        elif a == "-c":
            count = int(next(it))
        elif a == "-s":
            seed = int(next(it), 0)
        elif a == "-n":
            index = int(next(it))
        elif a == "-p":
            profile = next(it)
        elif a == "--place":
            place = float(next(it))
        else:
            print(__doc__, file=sys.stderr)
            return 2
    os.chdir(HERE)
    if seed is None:
        seed = random.SystemRandom().randrange(1 << 32)
    if place is None:
        place = 1.0 if sim_only else PLACE_BOARD
    commit = commit_id()
    logf = open(FUZZ_LOG, "a")
    feed = None if sim_only else BoardFeed()
    if feed and not feed.serving():
        sys.exit(f"run.py: no spool at {feed.board.host}:{feed.board.spool} -- start the board's spool server")
    ensure_archive()
    evbfeed = open_evb() if use_evb else None
    n = {"ok": 0, "rj": 0, "fail": 0}
    started = time.monotonic()

    def record(p, status, why="", board=None, sim=None, evb=None):
        """One line of FUZZ_LOG and of the terminal for a case."""
        e = p.extra
        why = " ".join(str(why).split())[:100]
        on_evb = f" evb={evb or '-'}" if evbfeed else ""
        line = (f"{time.strftime('%Y-%m-%dT%H:%M:%S%z')} {commit} m={seed} n={p.key} s={e['seed']} "
                f"p={e['profile']}{' o=' + e['o'] if 'o' in e else ''} {status} board={board or '-'} sim={sim or '-'}{on_evb} lines={e.get('lines', 0)} "
                f"g={e.get('g', 0):.1f} b={e.get('b', 0):.1f} t={e.get('m', 0):.1f}")
        logf.write(f"{line} why={why}\n" if why else line + "\n")
        logf.flush()
        if "report" in e:
            # A generator's failure is its whole output: the why= line
            # holds a hundred characters of its last line.
            with open(GENFAIL_LOG, "a") as f:
                f.write(f"=== {line}\n{e['report']}\n")
        print(f"{line} {why}"[:200], flush=True)
        if status not in ("PASS", "REJECT"):
            n["fail"] += 1
            print(f"  reproduce: ./run.py fuzz -s {seed} -n {p.key} -p {e.get('rp', e['profile'])} -1"
                  f"{' --place 1' if 'rp' in e else ''}", flush=True)
            if e.get("off"):
                print(f"  this build: {' '.join(f'{k}={v}' for k, v in e['off'].items())}", flush=True)
            if e.get("moved"):
                print(f"  this placement: {e['moved']}", flush=True)

    def clean(p):
        for d in (HERE / "build" / "fuzz" / "cases", EVB.build / "fuzz" / "cases"):
            for f in d.glob(f"{p.name}.*"):
                f.unlink()

    def summary():
        el = max(time.monotonic() - started, 1)
        tot = n["ok"] + n["rj"] + n["fail"]
        print(f"run: {tot} cases in {int(el) // 60}m{int(el) % 60:02d}s, {n['ok']} passed, {n['rj']} rejected, "
              f"{n['fail']} failed; master seed {seed}, logged in {FUZZ_LOG}", flush=True)

    def judged(p, res, eres=None):
        """True when the case passed: on the board, in selsim, and on the
        evaluation board with --evb."""
        verdict = field(res, "status")
        if verdict == "PASS" and p.base and p.base.board_out and printed(p.board_out) != printed(p.base.board_out):
            verdict, res = "WRONGOUT", re.sub(r"status=\w+", "status=WRONGOUT", res) + \
                " why=the board printed other than at the first placement"
        cyc = field(res, "cyc")
        fields, simv = simcase.judge(p.sim, p.expect, int(cyc) if cyc else None)
        sim_cyc = field(fields, "sim_cyc")
        cyc = cyc and str(int(cyc) * simcase.CCLK_PER_SCLK)
        evb_cyc = None
        if evbfeed:
            everdict, efields = evb_verdict(p, eres or "")
            evb_cyc = field(efields, "evb_cyc")
            evb_cyc = str(int(evb_cyc) * simcase.CCLK_PER_SCLK) if evb_cyc and evb_cyc != "-" else everdict
        clean(p)
        if verdict == "PASS" and simv == "SIMOK" and evbfeed and everdict != "PASS":
            record(p, f"EVB_{everdict}", f"exp={p.expect:#x} {efields}", board=cyc, sim=sim_cyc, evb=evb_cyc)
            return False
        if verdict == "PASS" and simv == "SIMOK":
            n["ok"] += 1
            record(p, "PASS", board=cyc, sim=sim_cyc, evb=evb_cyc)
            return True
        if verdict != "PASS":
            trace = "" if verdict or not p.board_out else " " + p.board_out.splitlines()[0]
            record(p, verdict or "NOANSWER", f"exp={p.expect:#x} {res}{trace}", board=cyc, sim=sim_cyc,
                   evb=evb_cyc)
            if forever:
                while not feed.serving():
                    print(f"run: waiting for the board ({time.strftime('%H:%M:%S')})", flush=True)
                    time.sleep(60)
        else:
            record(p, simv, fields, board=cyc, sim=sim_cyc, evb=evb_cyc)
        return False

    def jobs():
        i = index
        while count is None or i < index + count:
            yield i, seed, profile or PROFILES[i % len(PROFILES)]
            i += 1

    print(f"run: fuzz from master seed {seed} index {index} (rerun with -s {seed} -n {index}), "
          f"{'selsim only' if sim_only else 'board ' + feed.board.host}{' and the evb' if evbfeed else ''}, "
          f"selcc {commit}", flush=True)
    try:
        for p in (q for got, _ in pipeline(jobs(), lambda i, m, pr: prepare_fuzz(i, m, pr, use_evb, place))
                  for q in (got if isinstance(got, list) else [got])):
            if p.verdict:
                clean(p)
                if p.verdict == "REJECT":
                    n["rj"] += 1
                record(p, p.verdict, p.why)
                if p.verdict != "REJECT" and not forever:
                    break
                continue
            if sim_only:
                fields, simv = simcase.judge(p.sim, p.expect)
                clean(p)
                if simv == "SIMOK":
                    n["ok"] += 1
                    record(p, "PASS", sim=field(fields, "sim_cyc"))
                else:
                    record(p, simv, f"exp={p.expect:#x} {fields}", sim=field(fields, "sim_cyc"))
                    if not forever:
                        break
                continue
            feed.ship(p)
            if evbfeed:
                evbfeed.ship(p)
            if feed.full():
                q, res = feed.finish()
                if not judged(q, res, evbfeed.finish()[1] if evbfeed else None) and not forever:
                    break
        while feed and feed.pending:
            q, res = feed.finish()
            if not judged(q, res, evbfeed.finish()[1] if evbfeed else None) and not forever:
                break
    except KeyboardInterrupt:
        pass
    finally:
        if feed:
            for q, _ in feed.pending:
                clean(q)
            feed.close()
        if evbfeed:
            evbfeed.close()
        logf.close()
    summary()
    return 1 if n["fail"] else 0


# --- build ----------------------------------------------------------------

def build(args):
    if any(a.startswith("-") for a in args):
        print(__doc__, file=sys.stderr)
        return 2
    paths = resolve(args) if args else caselist.paths()
    os.chdir(HERE)
    ensure_archive()
    bad = 0
    for p, _ in pipeline([(k, src) for k, src in enumerate(paths)],
                         lambda k, src: prepare_corpus(k, src, False)):
        if p.verdict and p.verdict != "PASS":
            bad += 1
            print(f"{p.name} {p.verdict} {p.why}", flush=True)
    print(f"run: {len(paths) - bad} of {len(paths)} built or judged, into build/sel")
    return 1 if bad else 0


def main(argv):
    modes = {"corpus": corpus, "fuzz": fuzz, "build": build}
    if not argv or argv[0] not in modes:
        print(__doc__, file=sys.stderr)
        return 2
    return modes[argv[0]](argv[1:])


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
