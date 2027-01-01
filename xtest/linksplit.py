#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# linksplit.py --- a program split into objects and archives links the same
# Copyright (c) 2026 Jakob Kastelic
"""usage: linksplit.py [-s SEED] [-n COUNT] [--forever] [-l LOG] [-v]
                    [--from corpus|gen|both] [--keep DIR] [--tmp DIR]
                    [--wall S] [CASE...]

fuzzloop.py's loop (lane linksplit): each case takes a program, a
corpus case (or one of the CASEs given) or a program of one of run.py
fuzz's generators, compiles it with selcc and cuts selcc's assembly at
its sections (selcc gives each function and each object one) into a
random number of modules, in a random grouping: a name one module
defines and another uses is made global there, a static one renamed to
a name of its own first.  selas assembles each module; selar puts a
random part of them into one or two archives; seld links the objects,
the archives and the harness in a random order, half the time at one
of placement.py's placements (the first of run.py's levels that fits).  The program linked
whole is the reference: each split link (two a case) must print what
it prints and return what it returns in selsim, and every link, the
whole one too, must pass postlink.py's check that the image holds
exactly what the objects hold, every relocation computed again.

A module that defines a name the harness archive defines too stays an
object: from an archive, which definition wins would depend on the
order, and the answer with it.

Verdicts: PASS, SKIP (the program does not build, or its whole link
gives the wrong answer: another lane's failure), DIFFERS (a split link
answers otherwise), POSTLINK (an image disagrees with its objects),
ASMFAIL (selas refuses a module), LINKFAIL (seld refuses a split link
of what it linked whole), TIMEOUT.  A program selsim runs longer than
--wall S seconds (default 60) whole is skipped; a split link may take
ten times as long.  --tmp DIR puts the work directories there; --keep DIR keeps each failing
case's modules, objects and images in DIR/sSEED.  $CARGO_TARGET_DIR
chooses the tools as for run.py.
"""

import json
import random
import re
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

import caselist
import fits_part
import fuzzloop as fl
import placement
import postlink
import run
import scratch
import simcase

scratch.private_tmpdir()

HERE = Path(__file__).resolve().parent
REL = run.REL
PROC = run.PROC
# Generators whose programs run.py fuzz builds on its own, not
# olevels' rebuilds of them.
GENS = ["aggregate", "init", "yarpgen", "directed", "volatile", "callmix", "emi", "reify", "creal",
        "insert", "spe", "rewrite"]
SPLITS = 2
TOOL_TIMEOUT = 300

IDENT = re.compile(r"(?<![\w.])[A-Za-z_.][\w.]*")
LABEL = re.compile(r"^([A-Za-z_.][\w.]*):")
VAR = re.compile(r"^\s*\.VAR(?:/\w+)*\s+([A-Za-z_.][\w.]*)\s*[=\[;]")
SET = re.compile(r"^\s*\.SET\s+([A-Za-z_.][\w.]*)\s*=")
DECL = re.compile(r"^\s*\.(GLOBAL|EXTERN|WEAK)\s+([A-Za-z_.][\w.]*(?:\s*,\s*[A-Za-z_.][\w.]*)*)\s*;\s*$")


class Chunk:
    """One section of one unit's assembly: its lines, the names it
    defines and the names it mentions."""

    def __init__(self, unit, lines):
        self.unit, self.lines = unit, lines
        self.defs = set()
        for ln in lines:
            m = LABEL.match(ln) or VAR.match(ln) or SET.match(ln)
            if m:
                self.defs.add(m.group(1))
        self.words = set()
        for ln in lines[1:]:
            if not ln.lstrip().startswith(".SECTION"):
                self.words.update(IDENT.findall(ln))
        self.facts = lines[0].split()[1:2] == [".sel_place;"]


def parse(unit, text):
    """A unit's chunks, its global names, its weak ones and its externs."""
    chunks, glob, weak, ext, cur, head = [], set(), set(), set(), None, []
    for ln in text.splitlines():
        m = DECL.match(ln)
        if m:
            {"GLOBAL": glob, "WEAK": weak, "EXTERN": ext}[m.group(1)].update(
                x.strip() for x in m.group(2).split(","))
            continue
        s = ln.strip()
        if s.startswith(".SECTION"):
            if cur:
                chunks.append(Chunk(unit, cur))
            cur = [ln]
        elif cur is None:
            if s:
                head.append(ln)
        else:
            cur.append(ln)
            if s.startswith(".ENDSEG"):
                chunks.append(Chunk(unit, cur))
                cur = None
    if cur:
        chunks.append(Chunk(unit, cur))
    if head:
        raise fl.Skip(f"unit {unit}: lines outside a section: {head[0][:60]}")
    return chunks, glob, weak, ext


def facts_rename(lines, ren):
    """The .sel_place section with its names renamed: its text is in the
    .VAR words, four bytes each, least significant first."""
    words = [int(m.group(1), 16) for ln in lines for m in [re.search(r"=\s*(0x[0-9A-Fa-f]+);", ln)] if m]
    text = b"".join(w.to_bytes(4, "little") for w in words).rstrip(b"\0").decode("latin1")
    text = IDENT.sub(lambda m: ren.get(m.group(0), m.group(0)), text)
    b = text.encode("latin1") + b"\0"
    b += b"\0" * (-len(b) % 4)
    name = next(VAR.match(ln).group(1) for ln in lines if VAR.match(ln))
    name = ren.get(name, name)
    out = [lines[0]]
    for k in range(0, len(b), 4):
        out.append(f".VAR {name + ' ' if k == 0 else ''}= 0x{int.from_bytes(b[k:k + 4], 'little'):08X};")
    return out + [".ENDSEG;"]


def split(units, rng, libnames):
    """The units' assembly cut into modules: (modules [text], which of
    them may go into an archive)."""
    chunks, glob, weak, ext = [], set(), set(), set()
    per_unit = []
    for u, text in enumerate(units):
        c, g, w, e = parse(u, text)
        chunks += c
        glob |= g
        weak |= w
        ext |= e
        per_unit.append(g | w)
    if len(chunks) < 2:
        raise fl.Skip("a single section")
    k = rng.choice([2, 2, 3, 4, rng.randint(2, max(2, min(len(chunks), 12))), len(chunks)])
    k = min(k, len(chunks))
    # Every module gets a chunk, the rest go anywhere.
    order = list(range(len(chunks)))
    rng.shuffle(order)
    home = [0] * len(chunks)
    for n, i in enumerate(order):
        home[i] = n if n < k else rng.randrange(k)
    # Who defines what: a unit's local name is its own; a global one the
    # program's.
    where = {}
    for i, c in enumerate(chunks):
        for d in c.defs:
            where[(c.unit, d)] = i
    gdef = {d: i for (u, d), i in where.items() if d in per_unit[u]}
    ren = [dict() for _ in units]
    promoted = [set() for _ in units]
    tag = rng.randrange(1 << 16)

    def rename(u, w):
        if w not in ren[u]:
            ren[u][w] = f"__ls{tag:x}u{u}_{w.lstrip('.')}"
        return ren[u][w]

    # A local name used from another module is made global, renamed so
    # that it meets no other unit's name and no library one.
    for i, c in enumerate(chunks):
        for w in c.words:
            j = where.get((c.unit, w))
            if j is None or home[j] == home[i] or w in per_unit[c.unit]:
                continue
            promoted[c.unit].add(rename(c.unit, w))
    # A unit's local name that another unit's chunk in the same module
    # defines or mentions too is renamed: it is another thing there.
    for m in range(k):
        mine = [c for i, c in enumerate(chunks) if home[i] == m]
        for c in mine:
            for d in c.defs - per_unit[c.unit]:
                if any(o.unit != c.unit and d in o.defs | o.words for o in mine):
                    rename(c.unit, d)

    def renamed(c):
        r = ren[c.unit]
        if c.facts:
            return facts_rename(c.lines, r)
        if not r:
            return c.lines
        # Not the .SECTION line: a section's name is no symbol.
        return c.lines[:1] + [IDENT.sub(lambda m: r.get(m.group(0), m.group(0)), ln) for ln in c.lines[1:]]

    mods, archivable = [], []
    for m in range(k):
        mine = [c for i, c in enumerate(chunks) if home[i] == m]
        body, defs, words = [], set(), set()
        for c in mine:
            lines = renamed(c)
            r = ren[c.unit]
            cdefs = {r.get(d, d) for d in c.defs}
            cwords = {r.get(w, w) for w in c.words}
            defs |= cdefs
            words |= cwords
            decl = [f".GLOBAL {d};" for d in sorted(cdefs) if d in per_unit[c.unit] - weak or d in promoted[c.unit]]
            decl += [f".WEAK {d};" for d in sorted(cdefs) if d in weak]
            body += [lines[0], *decl, *lines[1:]]
        known = set(gdef) | set().union(*promoted) | ext
        need = sorted(w for w in words - defs if w in known)
        mods.append("\n".join([*(f".EXTERN {w};" for w in need), *body]) + "\n")
        # From an archive a module is pulled only for a name it defines;
        # one that would shadow the harness's stays an object.
        shadow = any(d in libnames or any(a in libnames for a in postlink.name_aliases(d))
                     for d in defs if d in glob | weak)
        archivable.append(not shadow)
    return mods, archivable


def archive_names(lib):
    """Every name the archive's symbol index lists."""
    d = lib.read_bytes()
    n = int(d[8 + 48:8 + 58].decode("latin1"))
    body = d[8 + 60:8 + 60 + n]
    cnt = int.from_bytes(body[:4], "little")
    return set(x.decode("latin1") for x in body[4 + 4 * cnt:].split(b"\0")[:cnt])


def tool(cmd, what, cwd=None):
    p = fl.run(cmd, timeout=TOOL_TIMEOUT, cwd=cwd)
    if p is None:
        raise fl.Fail("TIMEOUT", f"{what} ran over {TOOL_TIMEOUT} s")
    if p.returncode == fl.PANIC or p.returncode < 0:
        raise fl.Fail("CRASH", f"{what}: " + (fl.text(p.stderr).strip().splitlines() or ["killed"])[-1][:160])
    return p


def link(objs, work, tag, ldf=run.LDF):
    """seld's image and map of `objs`, or the reason it refused."""
    dxe, mp = work / f"{tag}.dxe", work / f"{tag}.map"
    p = tool([REL / "seld", "-proc", PROC, "-T", ldf, "-Map", mp, "-o", dxe, *objs], f"seld ({tag})")
    if p.returncode:
        err = fl.text(p.stderr)
        if fits_part.OVERFLOW.search(err):
            return None, None, "overflow"
        return None, None, (err.strip().splitlines() or ["?"])[-1][:160]
    return dxe, mp, None


def placed_link(inputs, objs, work, tag, rng):
    """The split link at libsel's placement, or half the time at one of
    placement.py's, the first of its levels that fits: (image, map,
    why seld refused, the placement's summary)."""
    if rng.random() < 0.5:
        pseed = rng.randrange(1 << 32)
        for level in run.PLACE_LEVELS:
            text, moved = placement.variant(pseed, objs, level)
            ldf = work / f"{tag}.ldf"
            ldf.write_text(text)
            dxe, mp, why = link(inputs, work, tag, ldf)
            where = f"placement.py -l {level} {pseed:#x}: {moved}"
            if why != "overflow":
                return dxe, mp, why, where
    return (*link(inputs, work, tag), "libsel's placement")


def sim(dxe, wall):
    """(answer, what it printed) of selsim's run, or (None, why)."""
    try:
        p = subprocess.run([str(simcase.SIM), "-max", str(simcase.SIM_MAX_INSTR), str(dxe)], capture_output=True,
                           text=True, errors="replace", timeout=wall, preexec_fn=fl.capped)
    except subprocess.TimeoutExpired:
        return None, f"selsim ran over {wall:.0f} s"
    m = re.search(r"got ([0-9a-fA-F]+) ticks", p.stdout + p.stderr)
    if not m:
        return None, ((p.stderr.strip() or p.stdout.strip() or f"exit {p.returncode}").splitlines()[-1])[:160]
    return int(m.group(1), 16), run.printed(p.stdout)


_RUNNABLE = []


def runnable():
    """The corpus cases that are programs with an answer."""
    if not _RUNNABLE:
        for p in caselist.paths():
            t = p.read_text(encoding="latin-1")
            if run.EXPECT.search(t) and not (run.REJECTS.search(t) or run.COMPILE_ONLY.search(t)
                                             or run.WARNS.search(t)):
                _RUNNABLE.append(p)
    return _RUNNABLE


def program(rng, seed, work, cases, source):
    """(label, [C sources], expected answer or None) of the case's program."""
    pick = source if source != "both" else rng.choice(["corpus", "gen"])
    if cases or pick == "corpus":
        src = rng.choice(cases or runnable())
        text = src.read_text(encoding="latin-1")
        if run.REJECTS.search(text) or run.COMPILE_ONLY.search(text) or run.WARNS.search(text):
            raise fl.Skip(f"{src.stem}: no program")
        m = run.EXPECT.search(text)
        if not m:
            raise fl.Skip(f"{src.stem}: no @expect")
        m2 = run.SOURCES.search(text)
        srcs = [src] + ([src.parent / f for f in m2.group(1).split()] if m2 else [])
        return src.stem, srcs, int(m.group(1), 0)
    prof = rng.choice(GENS)
    gseed = run.fuzz_seed(seed, 0)
    if prof == "directed":
        prof = random.Random(f"directed:{gseed}").choice(run.DIRECTED)
    name, argv = run.generator(prof, gseed)
    p = fl.run([sys.executable, HERE / argv[0], *argv[1:], "--out-dir", work], timeout=TOOL_TIMEOUT)
    try:
        rep = json.loads(p.stdout)
    except (ValueError, AttributeError):
        raise fl.Skip(f"{prof} {gseed}: the generator gave no report")
    if rep.get("status") != "ok":
        raise fl.Skip(f"{prof} {gseed}: {rep.get('reason', 'rejected')}"[:100])
    return f"{prof}/{gseed}", [work / f"{name}.c"], rep["expect"]


def one(seed, a, libnames):
    rng = random.Random(f"linksplit:{seed}")
    work = Path(tempfile.mkdtemp(prefix="linksplit_", dir=a.tmp))
    try:
        return one_in(seed, a, libnames, rng, work)
    except fl.Fail:
        if a.keep:
            dst = Path(a.keep) / f"s{seed}"
            shutil.rmtree(dst, ignore_errors=True)
            shutil.copytree(work, dst)
        raise
    finally:
        shutil.rmtree(work, ignore_errors=True)


def one_in(seed, a, libnames, rng, work):
    label, srcs, expect = program(rng, seed, work, a.cases, a.source)
    units = []
    for k, src in enumerate(srcs):
        s = work / f"u{k}.s"
        log = []
        if run.selcc(src, s, log) != 0:
            raise fl.Skip(f"{label}: selcc refused it")
        units.append(s.read_text(encoding="latin-1"))
    whole = []
    for k in range(len(units)):
        doj = work / f"u{k}.doj"
        if tool([REL / "selas", "-proc", PROC, "-o", doj, work / f"u{k}.s"], "selas").returncode:
            raise fl.Skip(f"{label}: selas refused selcc's assembly")
        whole.append(doj)
    dxe, mp, why = link([*whole, run.ARCHIVE], work, "whole")
    if dxe is None:
        raise fl.Skip(f"{label}: does not link whole: {why}")
    check_image(label, "whole", dxe, mp, [*whole, run.ARCHIVE])
    t0 = time.monotonic()
    ref = sim(dxe, a.wall)
    wall = max(60.0, 10 * (time.monotonic() - t0))
    if ref[0] is None and ref[1].startswith("selsim ran over"):
        raise fl.Skip(f"{label}: runs over {a.wall} s whole")
    if ref[0] is None or expect is not None and ref[0] != expect:
        raise fl.Skip(f"{label}: the whole link answers {ref[1] if ref[0] is None else hex(ref[0])}")
    for v in range(SPLITS):
        tag = f"v{v}"
        mods, archivable = split(units, rng, libnames)
        objs = []
        for k, text in enumerate(mods):
            s = work / f"{tag}m{k}.s"
            s.write_text(text, encoding="latin-1")
            doj = work / f"{tag}m{k}.doj"
            p = tool([REL / "selas", "-proc", PROC, "-o", doj, s], "selas")
            if p.returncode:
                raise fl.Fail("ASMFAIL", f"{label} {tag}: selas refused module {k}: "
                              + (fl.text(p.stderr).strip().splitlines() or ["?"])[0][:120])
            objs.append(doj)
        # One or two archives of a random part of the modules that may go
        # into one, the rest objects; all in a random order.
        cand = [o for o, ok in zip(objs, archivable) if ok]
        rng.shuffle(cand)
        inlib = cand[:rng.randint(0, len(cand))]
        libs = []
        if inlib:
            cut = rng.randint(1, len(inlib)) if rng.random() < 0.5 else len(inlib)
            for n, part in enumerate(x for x in (inlib[:cut], inlib[cut:]) if x):
                lib = work / f"{tag}lib{n}.a"
                if tool([REL / "selar", "-c", lib, *part], "selar").returncode:
                    raise fl.Fail("ARFAIL", f"{label} {tag}: selar refused {len(part)} objects")
                libs.append(lib)
        inputs = [o for o in objs if o not in inlib] + libs + [run.ARCHIVE]
        rng.shuffle(inputs)
        sdxe, smp, why, where = placed_link(inputs, objs, work, tag, rng)
        shape = f"{len(mods)} modules, {len(inlib)} in {len(libs)} archives"
        detail = "order: " + " ".join(p.name for p in inputs) + "\nat " + where
        if sdxe is None:
            raise fl.Fail("LINKFAIL", f"{label} {tag} ({shape}): seld refused it: {why}", detail)
        check_image(label, tag, sdxe, smp, inputs, detail)
        got = sim(sdxe, wall)
        if got != ref:
            raise fl.Fail("DIFFERS", f"{label} {tag} ({shape}): "
                          + (f"answers 0x{got[0]:x}, whole 0x{ref[0]:x}" if got[0] is not None and got[0] != ref[0]
                             else got[1] if got[0] is None else "prints otherwise"), detail)
    return "PASS"


def check_image(label, tag, dxe, mp, inputs, detail=""):
    try:
        bad = postlink.check(dxe, mp, inputs)
    except postlink.Bad as e:
        bad = [str(e)]
    if bad:
        raise fl.Fail("POSTLINK", f"{label} {tag}: {bad[0]}"[:200], "\n".join(bad[:20] + ([detail] if detail else [])))


def main(argv):
    ap = fl.options(__doc__, 20)
    ap.add_argument("--from", dest="source", choices=["corpus", "gen", "both"], default="both")
    ap.add_argument("--keep", default=None)
    ap.add_argument("--tmp", default=None)
    ap.add_argument("--wall", type=float, default=60.0)
    ap.add_argument("cases", nargs="*")
    a = fl.parse(ap, argv)
    a.cases = run.resolve(a.cases) if a.cases else None
    run.ensure_archive()
    libnames = archive_names(run.ARCHIVE)
    return fl.loop(a, "linksplit", lambda s: one(s, a, libnames))


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
