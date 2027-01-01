# SPDX-License-Identifier: GPL-3.0
# new_abi.py --- fuzz wide argument lists against the host
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that call functions with many parameters.

No case in the 3201-case corpus defined a function with six parameters,
let alone enough to run out of argument registers, so nothing there ever
reached the part of the SHARC calling convention that puts arguments on
the stack.  A parameter landing one slot off would be invisible.

Each parameter gets a value unique to its position and is folded into the
checksum with a per-position weight, so a swap between two of them, a
slot skipped and a slot read twice all give different wrong answers.
Types are mixed on purpose: a long long occupies two words and is where
an alignment rule, if there is one, would show.

Three call shapes share the same parameter lists -- a direct call, a call
through a function pointer, and a recursive one -- because a backend need
not lay all three out the same way.

usage: new_abi.py [count] [seed]
"""

import pathlib
import random
import subprocess
import sys
import tempfile
import case_header
import scratch

scratch.private_tmpdir()

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

SCALARS = [
    ("int", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned int", lambda r: f"{r.randint(0, 4000000000)}u"),
    ("short", lambda r: str(r.randint(-30000, 30000))),
    ("unsigned short", lambda r: str(r.randint(0, 65535))),
    ("signed char", lambda r: str(r.randint(-120, 120))),
    ("unsigned char", lambda r: str(r.randint(0, 255))),
    ("long", lambda r: f"{r.randint(-2000000000, 2000000000)}L"),
    ("unsigned long", lambda r: f"{r.randint(0, 4000000000)}UL"),
    ("long long", lambda r: f"{r.randint(-(1 << 62), 1 << 62)}LL"),
    ("unsigned long long", lambda r: f"{r.randint(0, (1 << 64) - 1)}ULL"),
]


def fold(ty, name, weight):
    if ty in ("long long", "unsigned long long"):
        return (f"   acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" & 0xFFFFFFFFu) * {weight}u;\n"
                f"   acc = acc * 31u + (unsigned)((unsigned long long){name}"
                f" >> 32) * {weight}u;")
    if ty.startswith("struct w"):
        k = int(ty[len("struct w"):])
        return "\n".join(
            f"   acc = acc * 31u + (unsigned){name}.f{j} * {weight}u;"
            for j in range(k))
    return f"   acc = acc * 31u + (unsigned)({name}) * {weight}u;"


def make_case(rnd):
    n = rnd.randint(6, 14)
    kinds = []
    for _ in range(n):
        if rnd.random() < 0.25:
            # Widths 2 to 5 words: two fit in the register/stack boundary
            # either side, and three and up are past STRUCT_RET_MAX_REGS,
            # so the return of one goes through the hidden pointer.
            kinds.append((f"struct w{rnd.randint(2, 5)}", None))
        else:
            kinds.append(rnd.choice(SCALARS))

    params = ", ".join(f"{ty} p{i}" for i, (ty, _) in enumerate(kinds))
    body = "\n".join(fold(ty, f"p{i}", i + 1) for i, (ty, _) in enumerate(kinds))

    # Repeat a value now and then: two arguments of one call holding the
    # same constant is what makes the compiler load it once and copy it,
    # and a push of the copy's register went missing for want of anyone
    # counting the push as a read.  Random values almost never collide.
    repeat = rnd.random() < 0.6
    repeated = None
    args = []
    for i, (ty, gen) in enumerate(kinds):
        if repeat and gen is not None and repeated is not None and rnd.random() < 0.5:
            args.append(repeated)
            continue
        if ty.startswith("struct w"):
            k = int(ty[len("struct w"):])
            vals = ", ".join(str(rnd.randint(-5000, 5000)) for _ in range(k))
            args.append(f"mk{k}({vals})")
        else:
            v = gen(rnd)
            if repeated is None:
                repeated = v
            args.append(v)
    call = ", ".join(args)

    widths = sorted({int(ty[len("struct w"):])
                     for ty, _ in kinds if ty.startswith("struct w")})
    decls = "\n".join(
        "struct w%d {\n%s\n};\n\nstatic struct w%d mk%d(%s)\n{\n"
        "   struct w%d s;\n\n%s\n   return s;\n}\n"
        % (k,
           "\n".join(f"   int f{j};" for j in range(k)),
           k, k,
           ", ".join(f"int a{j}" for j in range(k)),
           k,
           "\n".join(f"   s.f{j} = a{j};" for j in range(k)))
        for k in widths)

    return decls + f"""

static unsigned wide({params})
{{
   unsigned acc = 0u;

{body}
   return acc;
}}

static unsigned (*const via)({", ".join(ty for ty, _ in kinds)}) = wide;

static unsigned mix({params})
{{
   /* Two calls back to back, then every parameter read again: whatever
      the callees leave in the caller-saved registers, the values passed
      on the stack have to still be there. */
   unsigned acc = wide({", ".join(f"p{i}" for i in range(n))});

   acc = acc * 31u + via({", ".join(f"p{i}" for i in range(n))});
{body}
   return acc;
}}

static unsigned spin(int depth, {params})
{{
   unsigned acc = wide({", ".join(f"p{i}" for i in range(n))}) + (unsigned)depth;

   /* Each level pushes the whole list again while the outer frames are
      still live, so a slot written past the end of one frame lands in
      another's and the answer changes. */
   if (depth > 0)
      acc = acc * 31u + spin(depth - 1, {", ".join(f"p{i}" for i in range(n))});
   return acc;
}}

int test_main(void)
{{
   unsigned acc = 0u;

   acc = acc * 31u + wide({call});
   acc = acc * 31u + via({call});
   acc = acc * 31u + spin({rnd.randint(1, 4)}, {call});
   acc = acc * 31u + mix({call});
   return (int)(acc & 0x3FFFFFFFu);
}}
"""


def host_expect(text):
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        (d / "m.c").write_text(
            "#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        vals = []
        for cc in (["gcc", "-O0"], ["clang", "-O0"]):
            r = subprocess.run(
                cc + ["-m32", "-msse2", "-mfpmath=sse", "-funsigned-char", "-std=c99", "-w",
                      "-o", str(d / "a.out"), str(d / "c.c"), str(d / "m.c")],
                capture_output=True)
            if r.returncode != 0:
                return None
            try:
                p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=10)
            except subprocess.TimeoutExpired:
                return None
            if p.returncode != 0:
                return None
            vals.append(int(p.stdout.split()[0]) & 0xFFFFFFFF)
    return vals[0] if len(set(vals)) == 1 else None


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 40
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    DRAFT_DIR.mkdir(exist_ok=True)
    made = 0
    for _ in range(count * 4):
        if made >= count:
            break
        text = make_case(rnd)
        expect = host_expect(text)
        if expect is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_abi_{stem}.c",
            f"/* @expect 0x{expect:x} */\n{text}")
        made += 1
    print(f"wrote {made} ABI drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
