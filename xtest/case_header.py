#!/usr/bin/env python3
# SPDX-License-Identifier: GPL-3.0
# case_header.py --- the header every corpus case starts with
# Copyright (c) 2026 Jakob Kastelic
"""Every cctest case starts with the same header:

    // SPDX-License-Identifier: GPL-3.0
    // cctest_<name>.c --- <what it tests>
    // Copyright (c) 2026 Jakob Kastelic

    /* @expect 0x... */

where `/* @rejects */`, `/* @compile_only */` or `/* @warns */` may stand
for @expect.
Generators write their cases through write(path, text).
"""
import pathlib
import re
import sys

USAGE = """usage: case_header.py --check FILE...   list the files without it, exit 1 if any
       case_header.py --fix FILE...     give them it, keeping a description and
                                        any further copyright lines already there"""
SPDX = "// SPDX-License-Identifier: GPL-3.0"
# The first tag says how the case is judged (run.py).
LANES = ("/* @expect", "/* @rejects", "/* @compile_only", "/* @warns")
COPYRIGHT = "// Copyright (c) 2026 Jakob Kastelic"


def default_description(path):
    return "cctest case " + pathlib.Path(path).stem.removeprefix("cctest_")


def header(path, text, description=None):
    """text with the header put on it, any leading blank lines dropped."""
    name = pathlib.Path(path).name
    desc = description or default_description(path)
    return f"{SPDX}\n// {name} --- {desc}\n{COPYRIGHT}\n\n{text.lstrip(chr(10))}"


def strip(text):
    """text without a header, as when one case is derived from another."""
    lines = text.split("\n")
    if lines and lines[0].startswith("// SPDX-License-Identifier: "):
        while lines and lines[0].startswith("//"):
            lines.pop(0)
    return "\n".join(lines).lstrip("\n")


def write(path, text, description=None):
    """Write text to path with the header put on it."""
    pathlib.Path(path).write_text(header(path, text, description))


def ok(path, text):
    lines = text.split("\n")
    name = pathlib.Path(path).name
    if len(lines) < 5 or not lines[0].startswith("// SPDX-License-Identifier: "):
        return False
    if not lines[1].startswith(f"// {name} --- "):
        return False
    if not lines[2].startswith("// Copyright"):
        return False
    k = 3
    while k < len(lines) and lines[k].startswith(("// Copyright", "// Adapted")):
        k += 1
    return k + 1 < len(lines) and lines[k] == "" and lines[k + 1].startswith(LANES)


def fix(path, text):
    """The file's text with the canonical header, keeping what it has."""
    lines = text.split("\n")
    desc, extra = None, []
    if lines and lines[0].startswith("// SPDX-License-Identifier: "):
        k = 1
        while k < len(lines) and lines[k].startswith("// "):
            m = re.match(r"// \S+\.c -{2,3} (.*)", lines[k])
            at = lines[k].find(COPYRIGHT[3:])
            if m:
                desc = m.group(1)
            elif at > 3 and desc:
                # a description reflowed onto the copyright line
                desc += " " + lines[k][3:at].strip()
            elif at < 0:
                extra.append(lines[k])
            k += 1
        lines = lines[k:]
    elif lines and lines[0].startswith("/* SPDX-License-Identifier: "):
        raise ValueError(f"{path}: block-comment header, convert by hand")
    body = "\n".join(lines).lstrip("\n")
    out = header(path, body, desc)
    if extra:
        head, rest = out.split("\n\n", 1)
        out = head + "\n" + "\n".join(extra) + "\n\n" + rest
    return out


def main(argv):
    if len(argv) < 2 or argv[0] not in ("--check", "--fix"):
        print(USAGE, file=sys.stderr)
        return 2
    bad = 0
    for f in argv[1:]:
        p = pathlib.Path(f)
        text = p.read_text(encoding="latin-1")
        if ok(p, text):
            continue
        if argv[0] == "--check":
            print(f"{p}: no case header")
            bad += 1
        else:
            p.write_text(fix(p, text), encoding="latin-1")
    return 1 if bad else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
