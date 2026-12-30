# SPDX-License-Identifier: GPL-3.0
# randvals.py --- random scalar values for the matrices' seeded mode
# Copyright (c) 2026 Jakob Kastelic
"""Values the matrices (new_convmatrix.py, new_opmatrix.py,
new_unarymatrix.py) draw in their seeded mode, each a C literal of its
type, and the checksum they fold their cells into there.

Every float drawn is m * 2^e with m below 2^24, so it is exactly a
float and its literal (Python's shortest repr of the double, which is
the same number) reads back as exactly it.  An integer meant to become a
float has at most 24 significant bits."""

# tag: (C type, bits, signed)
INTS = {
    "sc": ("signed char", 8, True),
    "uc": ("unsigned char", 8, False),
    "sh": ("short", 16, True),
    "us": ("unsigned short", 16, False),
    "si": ("int", 32, True),
    "ui": ("unsigned", 32, False),
    "sl": ("long long", 64, True),
    "ul": ("unsigned long long", 64, False),
}
SUFFIX = {"sc": "", "uc": "u", "sh": "", "us": "u", "si": "", "ui": "u", "sl": "LL", "ul": "ULL"}

# A cell folded into the answer, in place of the matrices' first-bad-cell
# check: the seeded cases have no table of the host's answers.
HASH_CHECK = """
#define CHECK(sig) (cell = cell * 31u + (unsigned)(sig), cell ^= cell >> 15)
"""


def lit(tag, v):
    """`v` as a literal of the type `tag`, parenthesised when negative;
    the most negative value of a type as a difference, as it has no
    literal of its own."""
    _, bits, signed = INTS[tag]
    if signed and v == -(1 << (bits - 1)):
        return f"({v + 1}{SUFFIX[tag]}-1)"
    if v < 0:
        return f"({v}{SUFFIX[tag]})"
    return f"{v}{SUFFIX[tag]}"


def bounds(tag):
    _, bits, signed = INTS[tag]
    return (-(1 << (bits - 1)), (1 << (bits - 1)) - 1) if signed else (0, (1 << bits) - 1)


def edge_int(rnd, tag):
    """Any value of the type, often one at or near an end or a power of two."""
    lo, hi = bounds(tag)
    k = rnd.random()
    if k < 0.3:
        return rnd.choice([lo, hi, 0, 1, lo + 1, hi - 1] + ([-1] if lo < 0 else []))
    if k < 0.6:
        _, bits, signed = INTS[tag]
        b = rnd.randint(0, bits - 1 - signed)
        v = (1 << b) + rnd.choice([-1, 0, 0, 1])
        return max(lo, min(hi, -v if signed and rnd.random() < 0.5 else v))
    return rnd.randint(lo, hi)


def small_int(rnd, tag, mag):
    """A value of the type within `mag` of zero."""
    lo, hi = bounds(tag)
    return rnd.randint(max(lo, -mag), min(hi, mag))


def exact_int(rnd, tag):
    """A value of the type that a float holds exactly: at most 24
    significant bits, shifted anywhere the type reaches."""
    lo, hi = bounds(tag)
    _, bits, signed = INTS[tag]
    m = rnd.getrandbits(rnd.randint(1, 24))
    room = max(0, bits - signed - m.bit_length())
    v = m << rnd.randint(0, room)
    if signed and rnd.random() < 0.5:
        v = -v
    return max(lo, min(hi, v))


def float_lit(x):
    """`x`, exactly a float, as a float literal."""
    if x == 0:
        return "-0.0f" if str(x).startswith("-") else "0.0f"
    r = repr(float(x))
    if "e" not in r and "." not in r:
        r += ".0"
    return r + "f"


def frac_float(rnd, lo, hi, mbits=24):
    """A float strictly inside (lo, hi), often with a fraction."""
    for _ in range(100):
        m = rnd.getrandbits(rnd.randint(1, mbits))
        top = max(1, (max(abs(lo), abs(hi)) or 1).bit_length())
        e = rnd.randint(-m.bit_length() - 2, top - m.bit_length())
        x = m * 2.0 ** e
        if rnd.random() < 0.5:
            x = -x
        if lo < x < hi:
            return x
    return 0.0


def small_float(rnd, mbits, emin, emax):
    """m * 2^e with m below 2^mbits and e in [emin, emax], either sign."""
    x = rnd.getrandbits(mbits) * 2.0 ** rnd.randint(emin, emax)
    return -x if rnd.random() < 0.5 else x


def storage(rnd):
    """Where an operand lives: a volatile static (read at run time), a
    plain or const static (which the compiler may fold), or a literal."""
    return rnd.choice(["static volatile", "static volatile", "static", "static const", "literal"])
