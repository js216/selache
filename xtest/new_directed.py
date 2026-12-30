#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# new_directed.py --- one seeded case of a directed generator, for run.py fuzz
# Copyright (c) 2026 Jakob Kastelic
"""Write one case of a directed generator (xtest/new_*.py) from a seed.

Each generator below makes corpus cases with `make_case(rnd)` (and its
own `main` for the corpus); here the same function draws one case from
`random.Random("GEN:SEED")`, so a fuzz case reproduces from its seed and
generator alone.  The matrices (conv, op, unary), whose corpus cases are
fixed, draw values, cells and storage classes from the seed in their
`random_case(rnd)`.  new_aggregate.py's generator is called aggval, as
csmith's lane of run.py fuzz already has the name aggregate.

gcc and clang settle the answer (new_csmith.host_eval: -m32, plain char
signed as selcc has it, UBSan on, both must agree); a case whose answer
is undefined or differs between them is rejected, as is one whose answer
is not the generator's own fixed one where it has one (math).

usage: new_directed.py --report --seed N --gen GEN [--out-dir DIR]
       new_directed.py --list
"""

import argparse
import importlib
import json
import pathlib
import random

import new_csmith

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent

# generator: (module, the answer every good case returns, or None)
GENS = {
    "abi": ("new_abi", None),
    "aggval": ("new_aggregate", None),
    "bitfield": ("new_bitfield", None),
    "divmod": ("new_divmod", None),
    "fnptr": ("new_fnptr", None),
    "initializer": ("new_initializer", None),
    "inline": ("new_inline", None),
    "math": ("new_math", 0x55),
    "pressure": ("new_pressure", None),
    "printf": ("new_printf", None),
    "promote": ("new_promote", None),
    "ptrwalk": ("new_ptrwalk", None),
    "returns": ("new_returns", None),
    "stackcall": ("new_stackcall", None),
    "stackloop": ("new_stackloop", None),
    "stdlib": ("new_stdlib", None),
    "string": ("new_string", None),
    "switch": ("new_switch", None),
    "varargs": ("new_varargs", None),
    "convmatrix": ("new_convmatrix", None),
    "opmatrix": ("new_opmatrix", None),
    "unarymatrix": ("new_unarymatrix", None),
    "volatile": ("new_volatile", None),
    "callmix": ("new_callmix", None),
}


def make(gen, seed):
    """The case text (no header, no @expect) GEN draws from SEED."""
    mod = importlib.import_module(GENS[gen][0])
    rnd = random.Random(f"{gen}:{seed}")
    if hasattr(mod, "random_case"):
        return mod.random_case(rnd)
    if gen == "bitfield":
        return mod.make_case(rnd, f"{seed:08x}")
    return mod.make_case(rnd)


def report(args):
    seed, gen = args.seed, args.gen
    stem = f"{seed:08x}"
    out_dir = pathlib.Path(args.out_dir) if args.out_dir else SCRIPT_DIR / "draft_cases"
    out_dir.mkdir(parents=True, exist_ok=True)
    name = f"cctest_{gen}_{stem}"
    body = make(gen, seed)
    head = (f"// SPDX-License-Identifier: GPL-3.0\n"
            f"// {name}.c --- new_directed.py --gen {gen} --seed {seed}\n"
            f"// Copyright (c) 2026 Jakob Kastelic\n")
    rec = {"seed": seed, "profile": gen, "stem": stem, "lines": body.count("\n")}
    try:
        expect = new_csmith.host_eval(head + "\n" + body)
        fixed = GENS[gen][1]
        if fixed is not None and expect != fixed:
            raise new_csmith.UBDetected(f"the host returns {expect:#x}, not the generator's {fixed:#x}")
        try:
            need = new_csmith.stack_need(head + "\n" + body)
        except new_csmith.UBDetected as e:
            # A generator's bounded recursion (abi's spin, stackcall's
            # probe) runs a few levels deep: nothing near the stack.
            if not str(e).startswith("recursion"):
                raise
            need = 0
        if need > new_csmith.STACK_BYTES:
            raise new_csmith.UBDetected(
                f"needs {need} bytes of stack under gcc -O0, the board has {new_csmith.STACK_BYTES}")
    except new_csmith.UBDetected as e:
        rec.update(status="reject", reason=str(e))
        print(json.dumps(rec))
        return
    path = out_dir / f"{name}.c"
    path.write_text(new_csmith.insert_expect(head + "\n" + body, expect))
    rec.update(status="ok", expect=expect, path=str(path), name=name)
    print(json.dumps(rec))


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--seed", type=int)
    ap.add_argument("--gen", choices=sorted(GENS))
    ap.add_argument("--out-dir", default=None)
    ap.add_argument("--list", action="store_true", help="name the generators and stop")
    ap.add_argument("--report", action="store_true",
                    help="print a JSON line describing the attempt (always the mode run.py uses)")
    args = ap.parse_args()
    if args.list:
        print("\n".join(GENS))
        return
    if args.seed is None or args.gen is None:
        ap.error("--seed and --gen are needed")
    report(args)


if __name__ == "__main__":
    main()
