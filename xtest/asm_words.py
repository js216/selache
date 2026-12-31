# SPDX-License-Identifier: GPL-3.0
# asm_words.py --- the words of the assembly syntax that may name symbols
# Copyright (c) 2026 Jakob Kastelic

"""The Programming Reference writes its syntax's keywords in upper case
(Table 13-1) as notation only: none is kept from naming a symbol, and
the line's syntax tells the name from the keyword (`DM(uf + 12)`).  Only
a register's name is no symbol's, since a register stands where a value
does (`R0 = PX`), and a line that reads as an instruction is that
instruction: `R0 = BITEXT - 1` is BITEXT with a bit count of -1, which
has no encoding, not a load of a symbol bitext less one.  The fuzzers
name symbols with these words now and then, in any case."""

# Conditions and loop terminations.
CONDITIONS = ["eq", "ne", "lt", "ge", "le", "gt", "ac", "av", "mv", "ms", "sv", "sz", "tf", "bm", "lce",
              "forever", "true", "not", "flag0_in", "flag1_in", "flag2_in", "flag3_in"]

# Modifiers in a compute's or an access's parentheses.
MODIFIERS = ["ssf", "ssi", "uuf", "uui", "suf", "usf", "sui", "usi", "ssfr", "uufr", "sufr", "usfr", "sf",
             "uf", "si", "ui", "fu", "se", "ex", "nu", "bw", "bwse", "db", "la", "ci", "lr", "nw", "sw", "lw"]

# Compute and DAG operators.
OPERATORS = ["pass", "abs", "min", "max", "clip", "comp", "compu", "fix", "float", "trunc", "rnd", "recips",
             "rsqrts", "logb", "mant", "scalb", "copysign", "exp", "exp2", "leftz", "lefto", "fpack",
             "funpack", "trnc", "sat", "lshift", "ashift", "rot", "fext", "fdep", "bset", "bclr", "btgl",
             "btst", "bitdep", "bitext", "by", "or", "and", "xor", "modify", "bitrev", "w2b", "b2w"]

# Sequencer, stack and other instruction words, and directives' words.
OTHERS = ["if", "else", "jump", "call", "rts", "rti", "do", "until", "push", "pop", "flush", "cache",
          "invalidate", "writeback", "idle", "emuidle", "nop", "sync", "rframe", "cjump", "bit", "set",
          "clr", "tgl", "tst", "sts", "loop", "dm", "pm", "var", "global", "extern", "section",
          "segment", "endseg", "align", "weak"]

WORDS = CONDITIONS + MODIFIERS + OPERATORS + OTHERS


def spelled(r, w):
    """w in a random case: upper, lower or mixed."""
    k = r.random()
    return w.upper() if k < 0.4 else w if k < 0.7 else "".join(
        c.upper() if r.random() < 0.5 else c for c in w)
