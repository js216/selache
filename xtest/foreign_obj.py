# SPDX-License-Identifier: GPL-3.0
# foreign_obj.py --- objects with the sections another toolchain writes
# Copyright (c) 2026 Jakob Kastelic
"""No selache tool writes DWARF, notes or REL tables, but other
toolchains' objects carry them, and seldump, selsyms, selar and seld
read such objects.  gen() writes, for obj_fuzz, the assembly of a module
whose sections hold such bytes, from a small DWARF writer (DWARF 2 to 4,
version 2.0 / 3 / 4 of the standard, sections 7.5 and 6.2): a
.debug_abbrev of one abbreviation table per unit, a .debug_info of
units whose DIE trees use every form (DW_FORM_indirect too), address
sizes of 1, 2, 4 and 8, now and then a unit of a later version or a DIE
of an abbreviation the table lacks, and a .debug_line of unit headers
with include directories and file names.  Also a note section (gABI
"Note Section": names of every length, empty and odd-sized
descriptors) and a REL table over a data section.

selas's .SECTION makes only PROGBITS sections; patch() then gives the
note and REL sections their types (and the REL table its links), as
another assembler would have written them.  gen() also returns, for
each debug section, the exact text seldump prints for it: the writer
knows each value it wrote, so the dump is checked value by value."""

import struct

# Names seldump prints for the codes drawn below: a subset of the
# DWARF 4 tables (section 7.5.3-7.5.4, 7.8-7.12), and codes that are
# reserved or vendor ones, which have no name and show as numbers.
TAGS = {0x01: "DW_TAG_array_type", 0x05: "DW_TAG_formal_parameter", 0x0d: "DW_TAG_member",
        0x0f: "DW_TAG_pointer_type", 0x11: "DW_TAG_compile_unit", 0x13: "DW_TAG_structure_type",
        0x16: "DW_TAG_typedef", 0x21: "DW_TAG_subrange_type", 0x24: "DW_TAG_base_type",
        0x2e: "DW_TAG_subprogram", 0x34: "DW_TAG_variable", 0x39: "DW_TAG_namespace",
        0x42: "DW_TAG_rvalue_reference_type"}
TAGS_UNNAMED = [0x06, 0x07, 0x09, 0x0c, 0x0e, 0x14, 0x3e, 0x4080, 0x4123, 0xffff]
ATS = {0x01: "DW_AT_sibling", 0x02: "DW_AT_location", 0x03: "DW_AT_name", 0x0b: "DW_AT_byte_size",
       0x10: "DW_AT_stmt_list", 0x11: "DW_AT_low_pc", 0x12: "DW_AT_high_pc", 0x13: "DW_AT_language",
       0x1c: "DW_AT_const_value", 0x20: "DW_AT_inline", 0x25: "DW_AT_producer", 0x32: "DW_AT_accessibility",
       0x3a: "DW_AT_decl_file", 0x3b: "DW_AT_decl_line", 0x3e: "DW_AT_encoding", 0x3f: "DW_AT_external",
       0x49: "DW_AT_type", 0x6e: "DW_AT_linkage_name"}
ATS_UNNAMED = [0x04, 0x05, 0x08, 0x0a, 0x0e, 0x0f, 0x14, 0x1f, 0x23, 0x24, 0x26, 0x28, 0x2b, 0x2d, 0x30,
               0x2000, 0x2345, 0x3fff]
FORMS = {0x01: "DW_FORM_addr", 0x03: "DW_FORM_block2", 0x04: "DW_FORM_block4", 0x05: "DW_FORM_data2",
         0x06: "DW_FORM_data4", 0x07: "DW_FORM_data8", 0x08: "DW_FORM_string", 0x09: "DW_FORM_block",
         0x0a: "DW_FORM_block1", 0x0b: "DW_FORM_data1", 0x0c: "DW_FORM_flag", 0x0d: "DW_FORM_sdata",
         0x0e: "DW_FORM_strp", 0x0f: "DW_FORM_udata", 0x10: "DW_FORM_ref_addr", 0x11: "DW_FORM_ref1",
         0x12: "DW_FORM_ref2", 0x13: "DW_FORM_ref4", 0x14: "DW_FORM_ref8", 0x15: "DW_FORM_ref_udata",
         0x16: "DW_FORM_indirect", 0x17: "DW_FORM_sec_offset", 0x18: "DW_FORM_exprloc",
         0x19: "DW_FORM_flag_present", 0x20: "DW_FORM_ref_sig8"}
# Constants seldump names, by attribute: language, encoding,
# accessibility, inline; and values of each with no name.
CONSTS = {0x13: {0x01: "DW_LANG_C89", 0x02: "DW_LANG_C", 0x04: "DW_LANG_C_plus_plus", 0x0c: "DW_LANG_C99"},
          0x3e: {0x01: "DW_ATE_address", 0x02: "DW_ATE_boolean", 0x04: "DW_ATE_float", 0x05: "DW_ATE_signed",
                 0x08: "DW_ATE_unsigned_char"},
          0x32: {1: "DW_ACCESS_public", 2: "DW_ACCESS_protected", 3: "DW_ACCESS_private"},
          0x20: {0: "DW_INL_not_inlined", 1: "DW_INL_inlined", 2: "DW_INL_declared_not_inlined",
                 3: "DW_INL_declared_inlined"}}
CONSTS_UNNAMED = {0x13: range(0x80, 0x100), 0x3e: range(0x80, 0x100), 0x32: range(4, 0x100),
                  0x20: range(4, 0x100)}
CONST_FORMS = {0x0b: 1, 0x05: 2, 0x06: 4, 0x07: 8}


def uleb(v, pad=0):
    """v as ULEB128, `pad` bytes longer than it must be (a valid
    encoding too: more 0x80 continuation bytes and a final 0)."""
    out = bytearray()
    while True:
        b = v & 0x7F
        v >>= 7
        if v or pad:
            out.append(b | 0x80)
        else:
            out.append(b)
            break
        if not v:
            for _ in range(pad - 1):
                out.append(0x80)
            out.append(0)
            break
    return bytes(out)


def sleb(v):
    out = bytearray()
    while True:
        b = v & 0x7F
        v >>= 7
        if (v == 0 and not b & 0x40) or (v == -1 and b & 0x40):
            out.append(b)
            return bytes(out)
        out.append(b | 0x80)


def hexw(v, n):
    return f"{v:#0{2 + 2 * n}x}"


def at_name(at):
    if at in ATS:
        return ATS[at]
    if 0x2900 <= at <= 0x29FF:
        return f"DW_AT_typical_{at:#x}"
    return f"{at:#x}"


def form_name(f):
    return FORMS.get(f, f"{f:#x}")


class Writer:
    def __init__(self, r):
        self.r = r

    def text_bytes(self):
        r = self.r
        k = r.choice([0, 1, 3, 8, 20])
        s = "".join(r.choice("abcdefghijklmnopqrstuvwxyz_./ 0123456789") for _ in range(k))
        if r.random() < 0.1:
            s += "\u017e\u00e9"      # valid UTF-8 beyond ASCII
        return s

    def block(self, n_hdr_form):
        r = self.r
        n = r.choice([0, 1, 2, 5, 17]) if r.random() < 0.95 else 300
        return bytes(r.getrandbits(8) for _ in range(n))

    def value(self, at, form, asz, refsz):
        """(bytes, text) of a value of `form` for attribute `at`."""
        r = self.r
        if form in CONST_FORMS:
            n = CONST_FORMS[form]
            if at in CONSTS:
                v = r.choice(list(CONSTS[at])) if r.random() < 0.6 else r.choice(CONSTS_UNNAMED[at])
                if v >= 1 << (8 * n):
                    v = 0
                txt = CONSTS[at].get(v, hexw(v, n))
            else:
                v = r.getrandbits(8 * n)
                txt = hexw(v, n)
            return v.to_bytes(n, "little"), txt
        if form == 0x0f:
            if at in CONSTS:
                v = r.choice(list(CONSTS[at])) if r.random() < 0.6 else r.choice(CONSTS_UNNAMED[at])
                return uleb(v, r.choice([0, 0, 1])), CONSTS[at].get(v, f"{v:#x}")
            v = r.choice([0, 1, 127, 128, r.getrandbits(32), r.getrandbits(64)])
            return uleb(v, r.choice([0, 0, 0, 2])), f"{v:#x}"
        if form == 0x15:
            v = r.choice([0, 5, 200, r.getrandbits(40)])
            return uleb(v), f"{v:#x}"
        if form == 0x0d:
            v = r.choice([0, 1, -1, 63, 64, -64, -65, -129, r.getrandbits(62) - (1 << 61), -(1 << 63), (1 << 63) - 1])
            return sleb(v), (f"-{-v:#x}" if v < 0 else f"{v:#x}")
        if form == 0x08:
            s = self.text_bytes()
            return s.encode() + b"\0", f'"{s}"'
        if form in (0x03, 0x04, 0x09, 0x0a, 0x18):
            b = self.block(form)
            if form == 0x0a and len(b) > 255:
                b = b[:255]
            if form == 0x03:
                hdr = struct.pack("<H", len(b))
            elif form == 0x04:
                hdr = struct.pack("<I", len(b))
            elif form == 0x0a:
                hdr = bytes([len(b)])
            else:
                hdr = uleb(len(b), r.choice([0, 0, 1]))
            return hdr + b, f"{len(b)} bytes:" + "".join(f" {x:02x}" for x in b)
        if form == 0x0c:
            v = r.choice([0, 1, r.getrandbits(8)])
            return bytes([v]), "yes" if v else "no"
        if form == 0x19:
            return b"", "yes"
        sizes = {0x01: asz, 0x0e: 4, 0x17: 4, 0x10: refsz, 0x11: 1, 0x12: 2, 0x13: 4, 0x14: 8, 0x20: 8}
        if form in sizes:
            n = sizes[form]
            v = r.getrandbits(8 * n)
            return v.to_bytes(n, "little"), hexw(v, n)
        if form == 0x16:
            inner = r.choice([f for f in FORMS if f != 0x16])
            b, txt = self.value(at, inner, asz, refsz)
            return uleb(inner) + b, txt
        raise ValueError(form)

    def abbrevs(self, base):
        """One abbreviation table at offset `base`: (bytes, entries, text
        lines), entries {code: (tag, children, [(at, form)])}."""
        r = self.r
        out, ents, lines = bytearray(), {}, []
        for _ in range(r.randint(1, 6)):
            code = r.choice([1, 2, 3, 4, 5, 9, 127, 128, 300, 70000])
            while code in ents:
                code += 1
            tag = r.choice(list(TAGS)) if r.random() < 0.8 else r.choice(TAGS_UNNAMED)
            ch = r.choice([0, 1, 1]) if r.random() < 0.95 else r.randint(2, 255)
            attrs = []
            for _ in range(r.choice([0, 1, 2, 3, 5, 9])):
                at = r.choice(list(ATS)) if r.random() < 0.8 else r.choice(ATS_UNNAMED + [0x2900 + r.randrange(256)])
                form = r.choice(list(FORMS))
                attrs.append((at, form))
            ents[code] = (tag, ch, attrs)
            lines.append(f"{base + len(out):08x}: {code:#x} {{")
            out += uleb(code)
            lines.append(f"{base + len(out):08x}:   {TAGS.get(tag, f'{tag:#x}')}")
            out += uleb(tag)
            lines.append(f"{base + len(out):08x}:   " + {0: "DW_CHILDREN_no", 1: "DW_CHILDREN_yes"}.get(ch, f"{ch:#04x}"))
            out.append(ch)
            for at, form in attrs:
                lines.append(f"{base + len(out):08x}:   {{ {at_name(at)}, {form_name(form)} }}")
                out += uleb(at) + uleb(form)
            lines.append(f"{base + len(out):08x}:   {{ 0, 0 }} }}")
            out += b"\0\0"
        lines.append(f"{base + len(out):08x}: 0")
        out.append(0)
        return bytes(out), ents, lines

    def unit(self, base, ents, abbrev_off, last):
        """One .debug_info unit at offset `base`: (bytes, text lines)."""
        r = self.r
        ver = r.choice([2, 3, 4]) if r.random() < 0.95 else r.choice([1, 5, 0x7777])
        asz = r.choice([4, 4, 4, 2, 8, 1])
        refsz = asz if ver == 2 else 4
        # The unit after its length: version, abbreviation offset,
        # address size, DIEs; a DIE at body offset k is at base + 4 + k.
        body = bytearray(struct.pack("<HIB", ver, abbrev_off, asz))
        lines = [f"{base + 4:08x}: version = {ver:#06x}"]
        if not 2 <= ver <= 4:
            lines.append(f"{base + 4:08x}: DWARF version {ver} not read")
            body += bytes(r.getrandbits(8) for _ in range(r.choice([0, 5, 12])))
        else:
            lines += [f"{base + 6:08x}: offset = {abbrev_off:#010x}", f"{base + 10:08x}: address_size = {asz:#04x}"]
            depth = 0
            codes = list(ents)
            for _ in range(r.choice([1, 2, 5, 12, 30])):
                if depth and r.random() < 0.3:
                    body += b"\0"
                    depth -= 1
                    continue
                code = r.choice(codes)
                tag, ch, attrs = ents[code]
                lines.append(f"{base + 4 + len(body):08x}: {'  |  ' * depth}--- {TAGS.get(tag, f'{tag:#x}')}")
                body += uleb(code, r.choice([0, 0, 0, 1]))
                ind = "  |" + "     " * depth + "    "
                for at, form in attrs:
                    b, txt = self.value(at, form, asz, refsz)
                    lines.append(f"{base + 4 + len(body):08x}: {ind}{at_name(at)} = {txt}")
                    body += b
                if ch:
                    depth += 1
            body += b"\0" * depth
            if r.random() < 0.05:
                # An abbreviation the table lacks ends the unit's dump.
                missing = max(ents) + 1
                lines.append(f"{base + 4 + len(body):08x}: <unknown abbrev {missing}>")
                body += uleb(missing) + bytes(r.getrandbits(8) for _ in range(r.randint(0, 9)))
        if last:
            # Null entries (or, past where the dump stops, anything) fill
            # the section to whole words.
            body += b"\0" * (-(len(body) + 4) % 4)
        return struct.pack("<I", len(body)) + bytes(body), [f"{base:08x}: length = {len(body):#010x}"] + lines

    def line_unit(self, base, last):
        """One .debug_line unit at offset `base`: (bytes, text lines)."""
        r = self.r
        ver = r.choice([2, 3, 4]) if r.random() < 0.95 else r.choice([5, 1])
        lines = []
        if not 2 <= ver <= 4:
            body = struct.pack("<H", ver) + bytes(r.getrandbits(8) for _ in range(r.randint(0, 20)))
            if last:
                body += b"\0" * (-(len(body) + 4) % 4)
            return (struct.pack("<I", len(body)) + body,
                    [f"{base:08x}: total_length = {len(body):#010x}", f"{base + 4:08x}: version = {ver:#06x}",
                     f"{base + 4:08x}: DWARF version {ver} not read"])
        pro = bytearray()
        at0 = base + 10        # the first byte after prologue_length
        fields = [("minimum_instruction_length", r.choice([1, 2, 4]))]
        if ver >= 4:
            fields.append(("maximum_operations_per_instruction", r.choice([1, 3])))
        fields += [("default_is_stmt", r.choice([0, 1])), ("line_base", r.choice([-5, -3, 0, 1, -128, 127])),
                   ("line_range", r.choice([12, 14, 255])), ("opcode_base", r.choice([1, 10, 13, 20]))]
        for f, v in fields:
            lines.append(f"{at0 + len(pro):08x}: {f} = " + (f"{v}" if f == "line_base" else f"{v:#04x}"))
            pro.append(v & 0xFF)
        for i in range(1, fields[-1][1]):
            n = r.choice([0, 1, 1, 2])
            lines.append(f"{at0 + len(pro):08x}: standard_opcode_lengths[{i}] = {n}")
            pro.append(n)
        for i in range(r.choice([0, 1, 3])):
            d = "dir" + self.text_bytes().replace(" ", "")
            lines.append(f'{at0 + len(pro):08x}: included_directories[{i + 1:#x}] = "{d}"')
            pro += d.encode() + b"\0"
        pro.append(0)
        for i in range(r.choice([0, 1, 2, 5])):
            f = "f" + self.text_bytes() + ".c"
            d, t, s = r.choice([0, 1, 2]), r.choice([0, r.getrandbits(32)]), r.choice([0, 100, r.getrandbits(20)])
            lines.append(f'{at0 + len(pro):08x}: file_names[{i + 1:#x}] = {{ "{f}", {d:#x}, {t:#x}, {s:#x} }}')
            pro += f.encode() + b"\0" + uleb(d) + uleb(t) + uleb(s)
        pro.append(0)
        prog = bytes(r.getrandbits(8) for _ in range(r.choice([0, 3, 10])))
        body = struct.pack("<HI", ver, len(pro)) + bytes(pro) + prog
        if last:
            body += b"\0" * (-(len(body) + 4) % 4)
        lines = [f"{base:08x}: total_length = {len(body):#010x}", f"{base + 4:08x}: version = {ver:#06x}",
                 f"{base + 6:08x}: prologue_length = {len(pro):#010x}"] + lines
        return struct.pack("<I", len(body)) + body, lines


def notes(r):
    out = bytearray()
    for _ in range(r.choice([0, 1, 2, 4])):
        name = "".join(r.choice("ABCDEFGHselache") for _ in range(r.choice([0, 1, 3, 4, 5, 11])))
        nb = name.encode() + (b"\0" if name or r.random() < 0.5 else b"")
        desc = bytes(r.getrandbits(8) for _ in range(r.choice([0, 1, 4, 6, 20])))
        out += struct.pack("<III", len(nb), len(desc), r.getrandbits(32) if r.random() < 0.3 else r.randint(0, 5))
        out += nb + b"\0" * (-len(nb) % 4) + desc + b"\0" * (-len(desc) % 4)
    return bytes(out)


def words(b):
    """b padded to whole words, as .VAR lines."""
    b = b + b"\0" * (-len(b) % 4)
    return "".join(f".VAR = 0x{struct.unpack_from('<I', b, k)[0]:08X};\n" for k in range(0, len(b), 4))


def gen(r):
    """(assembly text, {debug section name: dump text}, REL entry count)."""
    w = Writer(r)
    abbrev, info, expect_a, expect_i = bytearray(), bytearray(), [], []
    nunits = r.choice([1, 1, 2, 3])
    for k in range(nunits):
        a, ents, al = w.abbrevs(len(abbrev))
        off = len(abbrev)
        abbrev += a
        expect_a += al
        u, ul = w.unit(len(info), ents, off, k == nunits - 1)
        info += u
        expect_i += ul
    # .VAR pads .debug_abbrev with zero bytes: each one a table's end.
    for k in range(-len(abbrev) % 4):
        expect_a.append(f"{len(abbrev) + k:08x}: 0")
    line, expect_l = bytearray(), []
    nl = r.choice([1, 2])
    for k in range(nl):
        u, ul = w.line_unit(len(line), k == nl - 1)
        line += u
        expect_l += ul
    nrel = r.choice([0, 1, 3, 8])
    text = (".SECTION/DOUBLE32 .debug_abbrev;\n" + words(bytes(abbrev)) +
            ".SECTION/DOUBLE32 .debug_info;\n" + words(bytes(info)) +
            ".SECTION/DOUBLE32 .debug_line;\n" + words(bytes(line)) +
            ".SECTION/DOUBLE32 .note.foreign;\n" + words(notes(r)) +
            ".SECTION/DOUBLE32 seg_auto_data.foreign;\n.GLOBAL foreign_data;\n.GLOBAL foreign_more;\n"
            ".VAR foreign_data = 1;\n.VAR foreign_more = 2;\n" +
            ".SECTION/DOUBLE32 .rel.foreign;\n" + words(bytes(8 * nrel)) + ".ENDSEG;\n")
    if not nrel:
        text = text.replace(".SECTION/DOUBLE32 .rel.foreign;\n", "")
    return text, {".debug_abbrev": expect_a, ".debug_info": expect_i, ".debug_line": expect_l}, nrel


def patch(d, r):
    """The object bytes `d` with .note.foreign a note section and
    .rel.foreign a REL table over seg_auto_data.foreign (random entries
    naming the object's symbols), as another assembler writes them; the
    debug sections lose SHF_ALLOC and SHF_WRITE, as they have no place in
    memory."""
    d = bytearray(d)
    shoff, = struct.unpack_from("<I", d, 32)
    shnum, shstrndx = struct.unpack_from("<HH", d, 48)
    sh = [list(struct.unpack_from("<10I", d, shoff + 40 * i)) for i in range(shnum)]
    strs = d[sh[shstrndx][4]:sh[shstrndx][4] + sh[shstrndx][5]]
    names = [bytes(strs[h[0]:strs.index(b"\0", h[0])]).decode() for h in sh]
    symtab = next(i for i, h in enumerate(sh) if h[1] == 2)
    nsym = sh[symtab][5] // 16
    data = names.index("seg_auto_data.foreign")
    for i, n in enumerate(names):
        h = sh[i]
        if n.startswith(".debug_"):
            h[2] = 0
        elif n == ".note.foreign":
            h[1], h[2] = 7, 0
        elif n == ".rel.foreign":
            h[1], h[2], h[6], h[7], h[9] = 9, 0x40, symtab, data, 8
            for k in range(h[5] // 8):
                struct.pack_into("<II", d, h[4] + 8 * k, 4 * r.randrange(2),
                                 r.randrange(1, nsym) << 8 | r.choice([1, 2, 0x0b, 0x7f, 0xff]))
        struct.pack_into("<10I", d, shoff + 40 * i, *h)
    return bytes(d)
