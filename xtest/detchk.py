#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# detchk.py --- every tool's output a function of its inputs alone
# Copyright (c) 2026 Jakob Kastelic
"""usage: detchk.py [-j N] [-l LOG] [--keep] [CASE...]
       detchk.py --forever [-j N] [-l LOG] [-s SEED] [-c COUNT]
       detchk.py --emit [-j N] [CASE...]
       detchk.py --remote HOST [-j N] [CASE...]

Builds each case (a corpus case's name or a case file; default the whole
corpus) twice, from copies of its files in two work trees, and checks
that the two builds are the same bytes at every step: selcc's assembly,
selas's object, selcc -c's object and dependency file, seld's image and
map, selload's loader file, selsim's whole output and exit status, and
every tool's messages and exit status.  The harness library is built
the same way, once per tree, by selar, and must be the same bytes too.

The two builds differ in everything that must not matter:

  where      a short work tree, and one deep under a long path
  locale     LC_ALL=C, and en_US.UTF-8 (when installed)
  time zone  TZ=UTC, and TZ=Pacific/Kiritimati (UTC+14)
  umask      022, and 077
  env        the second has HOME, USER, LOGNAME, SHELL and TMPDIR unset,
             PWD wrong, and some odd variables added
  options    the second gives every tool its options in another order
             (operands, and options whose order counts such as -I,
             keep theirs)
  inputs     each build also compiles every source twice in one selcc
             -c process, from two directories, which must give the same
             object twice (`state`: one compilation reached the next);
             the second build names them in the other order

Both set SOURCE_DATE_EPOCH (the same value), the one input the tools
take the date from.  Every name on a command line is relative to the
work tree, so a tool that records an absolute path shows as a
difference.  A case tagged @compile_only or @warns is not run; selsim
runs a case for at most SIM_MAX instructions, and one it cannot finish
in SIM_TIMEOUT seconds (which follows the machine's load) has its run
compared with nothing.  When the two builds differ the first is built
a third time in its own conditions, telling a tool that differs from
run to run (`run to run`) from one that follows its conditions
(`conditions`).

--forever  endless cases of run.py fuzz's profiles in turn (master seed
           SEED, random unless given, always printed; olevels' builds
           with a random set of SELCC_NO switches), each checked so;
           -c stops after COUNT.  One line per case to LOG.
--emit     prints each case's first build as hashes, one line per
           artifact, for --remote.
--remote   runs --emit on HOST (a copy of this tree there, built with
           bin/rtest) and on this machine, and checks they match: the
           same build on two machines.

Prints one line for each case that differs (which artifact, and the
first differing byte or line) and a tally; exits 1 when any differs.
LOG (default build/detchk.log) gets one line per case.  --keep leaves
the work trees of a case that differs in build/detchk/kept/.
"""
import argparse
import concurrent.futures as cf
import hashlib
import json
import os
import random
import re
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

import caselist
import run

HERE = run.HERE
ROOT = run.ROOT
REL = run.REL
PROC = run.PROC
WORK = HERE / "build" / "detchk"
EPOCH = "1767225600"               # 2026-01-01 00:00:00 UTC
SELCC_TIMEOUT = 300
# A run longer than this is compared up to here (selsim stops it, the
# same way both times): a minute or two of selsim.
SIM_MAX = "300000000"
SIM_TIMEOUT = 900
# The harness library, as a path within a work tree.
LIB = Path("xtest") / run.ARCHIVE.relative_to(HERE)
# What steers the tools on purpose (switches.rs and the like): kept out
# of both builds, so neither follows the caller's.
TOOL_VARS = re.compile(r"^(SELCC_|SELD_|SELAS_|SELINSTR_|SELSIM_)")
# The deep tree's extra path: long, with non-ASCII letters, and for the
# cases (built without make, which cannot take one) a space.
LIB_DEEP = Path("deep_über_long_" + "x" * 60) / ("y" * 80) / "z"
DEEP = Path("deep path, über long " + "x" * 60) / ("y" * 80) / "z"


def locale_utf8():
    p = subprocess.run(["locale", "-a"], capture_output=True, text=True)
    return next((l for l in p.stdout.split() if re.fullmatch(r"en_US\.utf-?8", l, re.I)), None)


UTF8 = locale_utf8()


class Cond:
    """The conditions one build runs in."""
    def __init__(self, second):
        self.second = second
        env = {k: v for k, v in os.environ.items() if not TOOL_VARS.match(k)}
        for k in ("LANG", "LANGUAGE") + tuple(k for k in env if k.startswith("LC_")):
            env.pop(k, None)
        env["SOURCE_DATE_EPOCH"] = EPOCH
        if second:
            for k in ("HOME", "USER", "LOGNAME", "SHELL", "TMPDIR"):
                env.pop(k, None)
            env.update(LC_ALL=UTF8 or "C", LANG=UTF8 or "C", TZ="Pacific/Kiritimati",
                       PWD="/nonexistent", COLUMNS="7", LINES="3", TERM="dumb",
                       DETCHK_NOISE="\u00fc" * 300, OLDPWD="/")
            self.umask = 0o077
        else:
            env.update(LC_ALL="C", TZ="UTC")
            self.umask = 0o022
        self.env = env

    def order(self, opts, operands):
        """The command line: the option groups (each a list, kept whole)
        in their order or, for the second build, reversed, then the
        operands."""
        groups = list(reversed(opts)) if self.second else list(opts)
        return [w for g in groups for w in g] + list(operands)


def tree(base, second, deep=DEEP):
    """A fresh work tree for one build."""
    d = base / ("b" / deep if second else Path("a"))
    d.mkdir(parents=True)
    return d


def copy_inputs(w):
    """libsel, the harness and the link script, copied into tree w at the
    places the Makefile and the commands below expect them."""
    shutil.copytree(ROOT / "libsel" / "include", w / "libsel" / "include")
    shutil.copytree(ROOT / "libsel" / "src", w / "libsel" / "src")
    shutil.copy(run.LDF, w / "libsel" / "link.ldf")
    (w / "xtest").mkdir()
    for f in HERE.iterdir():
        if f.is_file() and (f.suffix in (".c", ".h", ".s") or f.name == "Makefile"):
            shutil.copy(f, w / "xtest" / f.name)


def proc(cmd, cwd, cond, timeout):
    """(exit status, stdout, stderr) of one tool run in `cond`."""
    p = subprocess.run([str(c) for c in cmd], cwd=cwd, env=cond.env, capture_output=True,
                       umask=cond.umask, preexec_fn=run.capped, timeout=timeout,
                       stdin=subprocess.DEVNULL)
    return p.returncode, p.stdout, p.stderr


def build_lib(w, cond, jobs):
    """The harness library built in tree w: its bytes, or None and why."""
    rc, out, err = proc(["make", "-s", f"-j{jobs}", "-C", w / "xtest", "BUILD=build", f"SEL_PROC={PROC}",
                         f"BAUD_DIV={run.BAUD_DIV}", "SEL_DEFS=", f"SELCC={REL / 'selcc'}",
                         f"SELAS={REL / 'selas'}", f"SELAR={REL / 'selar'}", "lib"],
                        w, cond, 3600)
    lib = w / LIB
    if rc != 0 or not lib.exists():
        return None, (out + err).decode(errors="replace")[-2000:]
    return lib.read_bytes(), ""


def case_files(src):
    """The files a case is built from: (its sources, the files copied
    beside them)."""
    text = src.read_text(encoding="latin-1")
    m = run.SOURCES.search(text)
    sources = [src] + ([src.parent / f for f in m.group(1).split()] if m else [])
    beside = [f for f in src.parent.iterdir() if f.is_file() and f.suffix in (".h", ".inc", ".def")]
    return sources, beside


def build_case(w, cond, name, sources, beside, off=None):
    """Case `name` built in tree w, from copies of its files in w/case:
    {artifact: bytes}, why it stopped (None when it went through) and
    what differed within the build, [(what, where)].  A tool that does
    not finish in its time (which follows the machine's load) stops the
    build, marked TIMED_OUT."""
    got, state = {}, []
    try:
        return build_steps(w, cond, name, sources, beside, off, got, state)
    except subprocess.TimeoutExpired as e:
        got[TIMED_OUT] = str(e.cmd[0]).encode()
        return got, "a timeout", state


def build_steps(w, cond, name, sources, beside, off, got, state):
    """build_case's work, filling got and state."""
    c = w / "case"
    c.mkdir()
    for f in [*sources, *beside]:
        shutil.copy(f, c / f.name)
    if off:
        cond = Cond(cond.second)
        cond.env["SELCC_NO"] = off
    objs = []
    lib = Path("..") / LIB
    ldf = Path("..") / "libsel" / "link.ldf"
    for i, f in enumerate(sources):
        stem = name if i == 0 else f"{name}__{f.stem}"
        rc, out, err = proc([REL / "selcc", *cond.order(
            [["-proc", PROC], ["-char-size-8"], [f"-DBOARD_BAUD_DIV={run.BAUD_DIV}U"], ["-DDETCHK=1"],
             ["-I.", "-I../libsel/include"], ["-S"], ["-o", f"{stem}.s"]], [f.name])],
            c, cond, SELCC_TIMEOUT)
        got[f"{stem}.selcc"] = b"%d\n" % rc + out + err
        if rc != 0:
            return got, "selcc", state
        got[f"{stem}.s"] = (c / f"{stem}.s").read_bytes()
        rc, out, err = proc([REL / "selas", *cond.order([["-proc", PROC], ["-o", f"{stem}.doj"]],
                                                        [f"{stem}.s"])], c, cond, SELCC_TIMEOUT)
        got[f"{stem}.selas"] = b"%d\n" % rc + out + err
        if rc != 0:
            return got, "selas", state
        got[f"{stem}.doj"] = (c / f"{stem}.doj").read_bytes()
        objs.append(f"{stem}.doj")
        # The driver's own way through: compiled and assembled in one
        # process, with a make dependency file.
        rc, out, err = proc([REL / "selcc", *cond.order(
            [["-proc", PROC], ["-char-size-8"], [f"-DBOARD_BAUD_DIV={run.BAUD_DIV}U"], ["-DDETCHK=1"],
             ["-I.", "-I../libsel/include"], ["-c"], ["-MMD"], ["-MF", f"{stem}.d"],
             ["-o", f"{stem}.c.doj"]], [f.name])], c, cond, SELCC_TIMEOUT)
        got[f"{stem}.selcc-c"] = b"%d\n" % rc + out + err
        if rc != 0:
            return got, "selcc -c", state
        got[f"{stem}.c.doj"] = (c / f"{stem}.c.doj").read_bytes()
        got[f"{stem}.d"] = (c / f"{stem}.d").read_bytes()
    # Every source twice in one selcc process, from p/ and from q/ (the
    # second build takes them in the other order): what one compilation
    # leaves behind must not reach the next, so each object comes out
    # the same both times (but for __FILE__, which names p/ or q/).
    batch = []
    for sub in ("p", "q"):
        (c / sub).mkdir()
        for f in [*sources, *beside]:
            shutil.copy(f, c / sub / f.name)
        batch += [f"{sub}/{f.name}" for f in sources]
    if cond.second:
        batch.reverse()
    rc, out, err = proc([REL / "selcc", *cond.order(
        [["-proc", PROC], ["-char-size-8"], [f"-DBOARD_BAUD_DIV={run.BAUD_DIV}U"], ["-DDETCHK=1"],
         ["-I.", "-I../libsel/include"], ["-c"]], batch)], c, cond, 2 * len(batch) * SELCC_TIMEOUT)
    # Its messages in sorted order, as the second build's come in its.
    got["selcc-batch"] = b"%d\n" % rc + b"".join(sorted((out + err).splitlines(True)))
    if rc != 0:
        return got, "selcc -c, every source twice", state
    for f in sources:
        doj = Path(f.name).with_suffix(".doj")
        p_, q_ = (c / "p" / doj).read_bytes(), (c / "q" / doj).read_bytes()
        got[f"p/{doj}"] = p_
        # __FILE__ (assert's too, a header's) names the directory: p/NAME
        # is q/NAME for each file copied there.
        moved = p_
        for g in [*sources, *beside]:
            moved = moved.replace(f"p/{g.name}".encode(), f"q/{g.name}".encode())
        same = moved == q_
        if not same and all(w != f"{doj} compiled again in one process" for w, _ in state):
            state.append((f"{doj} compiled again in one process", first_diff(p_, q_)))
    rc, out, err = proc([REL / "seld", *cond.order(
        [["-proc", PROC], ["-T", ldf], ["-Map", f"{name}.map"], ["-o", f"{name}.dxe"]], [*objs, lib])],
        c, cond, SELCC_TIMEOUT)
    got["seld"] = b"%d\n" % rc + out + err
    if rc != 0:
        return got, "seld", state
    got["dxe"] = (c / f"{name}.dxe").read_bytes()
    got["map"] = (c / f"{name}.map").read_bytes()
    rc, out, err = proc([REL / "selload", *cond.order(
        [["-proc", PROC], ["-b", "UARTHOST"], ["-f", "ascii"], ["-Width", "8"], ["-o", f"{name}.ldr"]],
        [f"{name}.dxe"])], c, cond, SELCC_TIMEOUT)
    got["selload"] = b"%d\n" % rc + out + err
    if rc != 0:
        return got, "selload", state
    got["ldr"] = (c / f"{name}.ldr").read_bytes()
    text = sources[0].read_text(encoding="latin-1")
    if run.COMPILE_ONLY.search(text) or run.WARNS.search(text):
        return got, "selload (compile only)", state
    rc, out, err = proc([REL / "selsim", *cond.order([["-stats"], ["-max", SIM_MAX]], [f"{name}.dxe"])],
                        c, cond, SIM_TIMEOUT)
    got["selsim"] = b"%d\n" % rc + out + b"\n--stderr--\n" + err
    return got, None, state


TIMED_OUT = "timed out"


def cut_short(x, y):
    """Two builds' artifacts, one of them cut short by a timeout, left
    with what both made: how far a build gets in the wall time follows
    the machine's load, so what one did not make, and selsim's run, are
    compared with nothing."""
    if TIMED_OUT in x or TIMED_OUT in y:
        for k in set(x) ^ set(y) | {"selsim", TIMED_OUT}:
            x.pop(k, None)
            y.pop(k, None)


def first_diff(a, b):
    """Where a and b first differ, as a short phrase."""
    at = next((i for i, (x, y) in enumerate(zip(a, b)) if x != y), min(len(a), len(b)))
    line = a[:at].count(b"\n") + 1
    show = lambda s: s[at - 20 if at > 20 else 0:at + 40].decode("latin-1").encode("unicode_escape").decode()
    return f"byte {at} (line {line}) of {len(a)}/{len(b)}: {show(a)!r} vs {show(b)!r}"


def compare(x, y):
    """The artifacts that differ between two builds: [(name, where)]."""
    out = []
    for k in list(x) + [k for k in y if k not in x]:
        if k not in x or k not in y:
            out.append((k, "made by one build only"))
        elif x[k] != y[k]:
            out.append((k, first_diff(x[k], y[k])))
    return out


class Trees:
    """The two work trees, each with its harness library built in it."""
    def __init__(self, base, jobs, both=True):
        self.base = base
        self.conds = (Cond(False), Cond(True))[:2 if both else 1]
        self.dirs, self.libs = [], []
        for cond in self.conds:
            w = tree(base / "lib", cond.second, LIB_DEEP)
            copy_inputs(w)
            lib, why = build_lib(w, cond, jobs)
            if lib is None:
                sys.exit(f"detchk: the harness library did not build:\n{why}")
            self.dirs.append(w)
            self.libs.append(lib)

    def lib_diff(self):
        return compare({"lib": self.libs[0]}, {"lib": self.libs[1]})


def check(trees, name, src, keep, off=None, emit=False):
    """(name, verdict, details) for one case."""
    sources, beside = case_files(src)
    with tempfile.TemporaryDirectory(prefix=f"{name}.", dir=trees.base) as d:
        d = Path(d)
        builds = []
        for k, (cond, w) in enumerate(zip(trees.conds, trees.dirs)):
            if emit and k:
                break
            t = tree(d, cond.second)
            shutil.copytree(w / "libsel", t / "libsel", symlinks=True)
            (t / LIB).parent.mkdir(parents=True)
            shutil.copy(w / LIB, t / LIB)
            builds.append(build_case(t, cond, name, sources, beside, off))
        if emit:
            got = builds[0][0]
            return name, "emit", {k: hashlib.sha256(v).hexdigest() for k, v in got.items()}
        inner = builds[0][2] or builds[1][2]
        if inner:
            if keep:
                kept(d, name)
            return name, "DIFFERS (state)", inner
        cut_short(builds[0][0], builds[1][0])
        diffs = compare(builds[0][0], builds[1][0])
        if not diffs:
            return name, "same" if builds[0][1] is None else f"same (stops at {builds[0][1]})", []
        t = tree(d / "again", False)
        shutil.copytree(trees.dirs[0] / "libsel", t / "libsel")
        (t / LIB).parent.mkdir(parents=True)
        shutil.copy(trees.dirs[0] / LIB, t / LIB)
        again = build_case(t, trees.conds[0], name, sources, beside, off)
        kind = "run to run" if compare(builds[0][0], again[0]) else "conditions"
        if keep:
            kept(d, name)
        return name, f"DIFFERS ({kind})", diffs


def kept(d, name):
    """A differing case's work trees, kept in build/detchk/kept/NAME."""
    dest = WORK / "kept" / name
    shutil.rmtree(dest, ignore_errors=True)
    shutil.copytree(d, dest, symlinks=True)


def resolve(names):
    out = []
    for n in names:
        p = Path(n)
        if p.suffix == ".c" and p.exists():
            out.append((p.stem, p.resolve()))
        else:
            q = caselist.path(n)
            if q is None:
                sys.exit(f"detchk: no case {n}")
            out.append((n, q))
    return out


def report(name, verdict, diffs, log):
    line = f"{name}: {verdict}"
    if diffs:
        line += "; " + "; ".join(f"{k} at {w}" for k, w in diffs[:4])
    if verdict.startswith("DIFFERS"):
        print(line[:2000], flush=True)
    if log:
        log.write(time.strftime("%F %T ") + line[:2000] + "\n")
        log.flush()


def fuzz_cases(master, count, out):
    """(index, name, path, SELCC_NO) of run.py fuzz's cases from master,
    generated into out."""
    out.mkdir(parents=True, exist_ok=True)
    i = 0
    while count is None or i < count:
        seed = run.fuzz_seed(master, i)
        profile = run.PROFILES[i % len(run.PROFILES)]
        base, off = profile, None
        if profile == "directed":
            base = random.Random(f"directed:{seed}").choice(run.DIRECTED)
        elif profile == "olevels":
            base = random.Random(f"olevels:{seed}").choice(run.OLEVEL_BASES)
            off = run.olevel_variants(seed)[1 + seed % 3][1]
        name, argv = run.generator(base, seed)
        g = subprocess.run([sys.executable, str(HERE / argv[0]), *argv[1:], "--out-dir", str(out)],
                           capture_output=True, text=True, preexec_fn=run.capped)
        try:
            rep = json.loads(g.stdout)
        except ValueError:
            rep = {"status": "genfail", "reason": (g.stderr.strip().splitlines() or ["no report"])[-1][:160]}
        src = out / f"{name}.c"
        label = f"{name} n={i} p={profile}"
        if rep.get("status") != "ok":
            label += f" {rep.get('status')}: {rep.get('reason', '')}"
        yield i, label, src if rep.get("status") == "ok" else None, off
        for f in out.glob(f"{name}*"):
            f.unlink()
        i += 1


def main():
    ap = argparse.ArgumentParser(usage=__doc__.splitlines()[0][7:])
    ap.add_argument("-j", type=int, default=max(1, (os.cpu_count() or 2) // 2))
    ap.add_argument("-l", "--log", default=str(HERE / "build" / "detchk.log"))
    ap.add_argument("-s", "--seed", type=int)
    ap.add_argument("-c", "--count", type=int)
    ap.add_argument("--keep", action="store_true")
    ap.add_argument("--forever", action="store_true")
    ap.add_argument("--emit", action="store_true")
    ap.add_argument("--remote")
    ap.add_argument("cases", nargs="*")
    a = ap.parse_args()
    if a.remote:
        return remote(a)
    WORK.mkdir(parents=True, exist_ok=True)
    base = Path(tempfile.mkdtemp(prefix="run.", dir=WORK))
    try:
        trees = Trees(base, a.j, not a.emit)
        if a.emit:
            todo = resolve(a.cases) if a.cases else [(p.stem, p) for p in caselist.paths()]
            print(json.dumps({"lib": hashlib.sha256(trees.libs[0]).hexdigest()}), flush=True)
            with cf.ThreadPoolExecutor(a.j) as ex:
                for name, _, h in ex.map(lambda c: check(trees, *c, False, emit=True), todo):
                    print(json.dumps({"case": name, **h}), flush=True)
            return 0
        tally = {}
        with open(a.log, "a") as log:
            for k, w in trees.lib_diff():
                print(f"harness library: DIFFERS at {w}", flush=True)
                log.write(time.strftime("%F %T ") + f"harness library: DIFFERS at {w}\n")
                tally["DIFFERS"] = 1
            if a.forever or a.count:
                master = a.seed if a.seed is not None else random.randrange(1 << 32)
                print(f"detchk: master seed {master}", flush=True)
                log.write(time.strftime("%F %T ") + f"master seed {master} commit {run.commit_id()}\n")
                gen = fuzz_cases(master, a.count if not a.forever else None, base / "gen")

                def one(item):
                    i, label, src, off = item
                    if src is None:
                        return label, "skip", []
                    try:
                        return (label, *check(trees, src.stem, src, a.keep, off)[1:])
                    finally:
                        src.unlink()
                # Generate ahead one case per worker, check in parallel.
                with cf.ThreadPoolExecutor(a.j) as ex:
                    pending = set()
                    for item in gen:
                        if item[2] is not None:
                            keepsrc = base / "held" / item[2].name
                            keepsrc.parent.mkdir(parents=True, exist_ok=True)
                            shutil.copy(item[2], keepsrc)
                            item = (item[0], item[1], keepsrc, item[3])
                        pending.add(ex.submit(one, item))
                        while len(pending) >= a.j:
                            done, pending = cf.wait(pending, return_when=cf.FIRST_COMPLETED)
                            for f in done:
                                lab, v, d = f.result()
                                tally[v.split(" (")[0]] = tally.get(v.split(" (")[0], 0) + 1
                                report(lab, v, d, log)
                    for f in cf.as_completed(pending):
                        lab, v, d = f.result()
                        tally[v.split(" (")[0]] = tally.get(v.split(" (")[0], 0) + 1
                        report(lab, v, d, log)
            else:
                todo = resolve(a.cases) if a.cases else [(p.stem, p) for p in caselist.paths()]
                with cf.ThreadPoolExecutor(a.j) as ex:
                    for name, v, d in ex.map(lambda c: check(trees, *c, a.keep), todo):
                        key = v.split(" (")[0]
                        tally[key] = tally.get(key, 0) + 1
                        report(name, v, d, log)
        print(" ".join(f"{v}={n}" for v, n in sorted(tally.items())), flush=True)
        return 1 if "DIFFERS" in tally else 0
    finally:
        shutil.rmtree(base, ignore_errors=True)


def remote(a):
    """--emit here and on a.remote; the two must match."""
    name = "detchk"
    rtest = Path.home() / ".cache" / "selache-scratch" / "bin" / "rtest"
    r = subprocess.run([str(rtest), name, str(ROOT), "build", "--release", "--workspace"],
                       capture_output=True, text=True)
    if r.returncode != 0:
        sys.exit(f"detchk: the remote build failed:\n{r.stdout[-3000:]}")
    cases = " ".join(map(str, a.cases))
    cmd = (f"cd ~/rt/{name}/src/xtest && systemd-run --user --scope -q -p MemoryMax=4G "
           f"-p MemorySwapMax=0 env CARGO_TARGET_DIR=$HOME/rt/{name}/tgt nice -n 10 "
           f"python3 detchk.py --emit -j {a.j} {cases}")
    there = subprocess.Popen(["ssh", "-o", "BatchMode=yes", a.remote, cmd], stdout=subprocess.PIPE, text=True)
    here = subprocess.run([sys.executable, __file__, "--emit", "-j", str(a.j), *a.cases],
                          capture_output=True, text=True)
    theirs = there.communicate()[0]

    def parse(text):
        out = {}
        for line in text.splitlines():
            if line.startswith("{"):
                d = json.loads(line)
                out[d.pop("case", "harness library")] = d
        return out
    x, y = parse(here.stdout), parse(theirs)
    tally = {}
    for k in sorted(set(x) | set(y)):
        if k not in x or k not in y:
            tally["DIFFERS"] = tally.get("DIFFERS", 0) + 1
            print(f"{k}: missing on {'this machine' if k not in x else a.remote}", flush=True)
            continue
        cut_short(x[k], y[k])
        if x.get(k) == y.get(k):
            tally["same"] = tally.get("same", 0) + 1
            continue
        tally["DIFFERS"] = tally.get("DIFFERS", 0) + 1
        xa, ya = x.get(k, {}), y.get(k, {})
        bad = sorted(n for n in set(xa) | set(ya) if xa.get(n) != ya.get(n))
        print(f"{k}: DIFFERS (machines): {' '.join(bad)}", flush=True)
    print(" ".join(f"{v}={n}" for v, n in sorted(tally.items())), flush=True)
    return 1 if "DIFFERS" in tally or not y else 0


if __name__ == "__main__":
    sys.exit(main())
