# SPDX-License-Identifier: GPL-3.0
# new_spelling.py --- generate cases that spell the same types two ways
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that compute the same thing twice, once with plain type
spellings and once with the stdint typedefs, and check the answers agree.

Three separate miscompiles fixed on 2026-09-12 were one shape: a structural
`match` on a `Type` that a `Type::Typedef` does not match, so the code took
the wrong branch.  `integer_promoted` matching `Unsigned(Char | Short)`,
`is_integer` matching concrete variants, `Type::Array(_, None)` for VLA
detection.  In every one of them `unsigned char` behaved and `uint8_t` did
not.

That is invisible to every oracle the corpus had.  The hand-written cases
mostly use the plain spellings and the generated ones use stdint, so no test
ever compared the two against each other.  This one does: the two functions
below differ only in how their types are spelled, so any divergence is a
resolution bug wherever it lives, without having to know which `match` is at
fault.

Everything stays inside defined behaviour: no shift reaches the width, no
signed overflow, no division by zero, and values stay off the minimum where
`-v` would overflow.

usage: new_spelling.py [count] [seed]
"""

import pathlib
import random
import subprocess
import sys
import tempfile
import case_header

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"

# (stdint spelling, plain spelling, low, high) -- ranges keep `-v` and the
# arithmetic below inside defined behaviour.
PAIRS = [
    ("uint8_t", "unsigned char", 0, 255),
    ("int8_t", "signed char", -127, 127),
    ("uint16_t", "unsigned short", 0, 65535),
    ("int16_t", "short", -32767, 32767),
    ("uint32_t", "unsigned int", 0, 4000000),
    ("int32_t", "int", -2000000, 2000000),
    ("uint64_t", "unsigned long long", 0, 4000000),
    ("int64_t", "long long", -2000000, 2000000),
]


def observation(rnd, name, k, narrow):
    """An expression whose value depends on the operand's resolved type.

    The sensitive ones only say anything about a *narrow* operand: that is
    where the promotion to signed int happens, and where getting it wrong
    zero-extends or shifts in zeros.  Pairing them with a 64-bit operand
    asks a question that has the same answer either way, which is how the
    first version of this generator passed on a compiler known to be
    broken.
    """
    if narrow:
        kind = rnd.randint(0, 4)
        if kind == 0:
            return f"   acc += (int)(((int64_t)(~{name}) >> 32) & 0xFF) * {k};"
        if kind == 1:
            return f"   acc += (int)(((int64_t)(-{name}) >> 32) & 0xFF) * {k};"
        if kind == 2:
            return f"   acc += (int)((~{name}) >> {rnd.randint(1, 7)}) * {k};"
        if kind == 3:
            return f"   acc += (((~{name}) < 0) ? 1 : 0) * {k};"
        return f"   acc += (int)((~{name}) / {rnd.randint(2, 9)}) * {k};"
    kind = rnd.randint(0, 2)
    if kind == 0:
        return f"   acc += (int)(({name} + 1) / {rnd.randint(2, 9)}) * {k};"
    if kind == 1:
        return f"   acc += (int)(({name} >> {rnd.randint(0, 7)}) & 0xFF) * {k};"
    return f"   acc += (int)((-{name}) % {rnd.randint(2, 9)}) * {k};"


def make_case(rnd):
    n = rnd.randint(2, 5)
    narrow_pool = [p for p in PAIRS if p[0] in
                   ("uint8_t", "int8_t", "uint16_t", "int16_t")]
    picks = [rnd.choice(narrow_pool) if i % 2 == 0 else rnd.choice(PAIRS)
             for i in range(n)]
    vals = [rnd.randint(lo, hi) for (_, _, lo, hi) in picks]

    def is_narrow(i):
        return picks[i][0] in ("uint8_t", "int8_t", "uint16_t", "int16_t")

    # File scope, not locals.  A local's type is recorded already resolved,
    # so the typedef never reaches the query that goes wrong; a global keeps
    # the spelling it was declared with.  The first version of this
    # generator used locals and passed on a compiler known to be broken.
    td_decls = "\n".join(f"static {picks[i][0]} td_v{i} = {vals[i]};"
                          for i in range(n))
    pl_decls = "\n".join(f"static {picks[i][1]} pl_v{i} = {vals[i]};"
                          for i in range(n))
    obs = [observation(rnd, "V%d" % i, i * 5 + 1, is_narrow(i)) for i in range(n)]

    def body(prefix):
        out = []
        for i, o in enumerate(obs):
            out.append(o.replace("V%d" % i, f"{prefix}_v{i}"))
        return "\n".join(out)

    return f"""#include <stdint.h>

{td_decls}
{pl_decls}

static int with_typedefs(void)
{{
   int acc = 0;
{body("td")}
   return acc;
}}

static int with_plain(void)
{{
   int acc = 0;
{body("pl")}
   return acc;
}}

int test_main(void)
{{
   /* The two differ only in how their types are spelled. */
   return with_typedefs() == with_plain() ? 0 : 1;
}}
"""


def host_ok(text):
    """The host must agree the two spellings match, or the case is no good."""
    with tempfile.TemporaryDirectory() as tmp:
        d = pathlib.Path(tmp)
        (d / "c.c").write_text(text)
        (d / "m.c").write_text(
            "#include <stdio.h>\nextern int test_main(void);\n"
            "int main(void){printf(\"%d\\n\", test_main());return 0;}\n")
        for cc in (["gcc", "-O0"], ["clang", "-O0"]):
            r = subprocess.run(
                cc + ["-m32", "-funsigned-char", "-std=c99", "-w",
                      "-o", str(d / "a.out"), str(d / "c.c"), str(d / "m.c")],
                capture_output=True)
            if r.returncode != 0:
                return False
            p = subprocess.run([str(d / "a.out")], capture_output=True, timeout=10)
            if p.returncode != 0 or int(p.stdout.split()[0]) != 0:
                return False
    return True


PLACEHOLDER = """\
/* @expect 0x0 -- PLACEHOLDER, not an answer.
   This case is judged cces against sel on the board: the same program
   built by cc21k and by selcc, both run, the two answers compared.
   Fill @expect from the cc21k run before promoting it to cases/.  Put
   it through the sel-only sweep as it stands and it is compared against
   0 -- most such cases then fail, and the ones that happen to return 0
   pass for no reason. */
"""


def main():
    count = int(sys.argv[1]) if len(sys.argv) > 1 else 40
    rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
    DRAFT_DIR.mkdir(exist_ok=True)
    made = 0
    for _ in range(count * 3):
        if made >= count:
            break
        text = make_case(rnd)
        if not host_ok(text):
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        case_header.write(DRAFT_DIR / f"cctest_sp_{stem}.c", PLACEHOLDER + text)
        made += 1
    print(f"wrote {made} spelling drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
