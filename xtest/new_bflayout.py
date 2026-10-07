# SPDX-License-Identifier: GPL-3.0
# new_bflayout.py --- generate bitfield *layout* cases judged against cc21k
# Copyright (c) 2026 Jakob Kastelic

"""Emit cctest cases that read a bitfield struct back through a union.

Where a packed bitfield lands is implementation-defined, so csmith runs
with --no-bitfields here and new_bitfield.py deliberately avoids the
question: it only ever reads a field back through the same field, which
is portable but says nothing about layout.

Layout still has a right answer on this part, though -- cc21k defines
the ABI, and selcc has to match it or objects from the two compilers
cannot be linked together.  So these cases are judged SHARC against
SHARC: the same program built by both, run on the board, answers
compared.  The host never sees them.

Reading a union member other than the one last written is exactly the
point here, not an accident: it is how the storage becomes visible.
Both compilers target the same ABI, so any disagreement is a real one.

Unnamed and zero-width bitfields are included -- `unsigned : 3` pads and
`unsigned : 0` forces the next allocation unit, and both are places an
implementation can differ.

usage: new_bflayout.py [count] [seed]
"""

import pathlib
import random
import sys
import case_header

SCRIPT_DIR = pathlib.Path(__file__).resolve().parent
DRAFT_DIR = SCRIPT_DIR / "draft_cases"


def make_case(rnd):
    fields, writes, bits = [], [], 0
    idx = 0
    while bits < 48 and len(fields) < 7:
        roll = rnd.random()
        if roll < 0.12 and fields:
            # zero-width: close the current unit
            fields.append("   unsigned : 0;")
            bits = (bits + 31) // 32 * 32
            continue
        if roll < 0.28 and fields:
            w = rnd.randint(1, 6)
            fields.append(f"   unsigned : {w};")
            bits += w
            continue
        w = rnd.randint(1, 16)
        if bits + w > 60:
            break
        signed = rnd.random() < 0.35
        ty = "signed" if signed else "unsigned"
        fields.append(f"   {ty} f{idx} : {w};")
        if signed:
            lo, hi = -(1 << (w - 1)), (1 << (w - 1)) - 1
        else:
            lo, hi = 0, (1 << w) - 1
        writes.append(f"   u.s.f{idx} = {rnd.randint(lo, hi)};")
        bits += w
        idx += 1
    if not writes:
        return None
    return """#include <stdint.h>

struct S {
%s
};

union U {
   struct S s;
   uint32_t raw[3];
};

int test_main(void)
{
   union U u;
   int i;
   for (i = 0; i < 3; i++)
      u.raw[i] = 0;
%s
   /* Read the storage back, not the fields: that is what shows layout. */
   return (int)(u.raw[0] ^ (u.raw[1] * 31u) ^ (u.raw[2] * 131u));
}
""" % ("\n".join(fields), "\n".join(writes))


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
        if text is None:
            continue
        stem = f"{rnd.getrandbits(32):08x}"
        # placeholder; filled from the cc21k run
        case_header.write(DRAFT_DIR / f"cctest_bl_{stem}.c", PLACEHOLDER + text)
        made += 1
    print(f"wrote {made} bitfield-layout drafts to {DRAFT_DIR}")


if __name__ == "__main__":
    main()
