// SPDX-License-Identifier: GPL-3.0
// relocate.rs --- Relocation processing for SHARC ELF objects
// Copyright (c) 2026 Jakob Kastelic

use selelf::elf::{
    self, Elf32Rela, R_SHARC_ADDR32, R_SHARC_ADDR_VAR, R_SHARC_DATA16, R_SHARC_DATA32,
    R_SHARC_DATA6, R_SHARC_DATA7, R_SHARC_DM_ADDR32, R_SHARC_NONE, R_SHARC_PCREL, R_SHARC_PM24,
    R_SHARC_EXPR_ADD, R_SHARC_EXPR_CONST, R_SHARC_EXPR_PUSH, R_SHARC_EXPR_SUB, R_SHARC_PM32,
    R_SHARC_PM_LOOP16, R_SHARC_PM_PCREL24, R_SHARC_PM_PCREL6, SHN_UNDEF, SHT_REL, SHT_RELA,
    STB_LOCAL,
};

use selinstr::seq::SeqAddr;

use crate::error::{Error, Result};
use crate::layout::{symbol_value, PlacedIndex, PlacedSection, SymAddr};
use crate::ldf_ast::SectionQualifier;
use crate::resolve::{InputObject, SymbolTable};

/// A relocation's effect on the target slot: its value written into
/// the field, or nothing.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
enum RelocEffect {
    Write,
    Noop,
}

/// The symbol of a relocation expression's operators and of its store.
const SYM_OPERATOR: &str = ".__operator";
/// The symbol of a constant pushed by a relocation expression; the
/// constant is the relocation's addend.
const SYM_CONSTANT: &str = ".__constant";

/// One step of a relocation expression (`R_SHARC_EXPR_PUSH` and its
/// neighbours) on the site's stack.  `Ok(true)` when the relocation was
/// such a step and is done with.
fn expr_step(
    stack: &mut Vec<u32>,
    rela: &Elf32Rela,
    sym_addr: SymAddr,
    sym_name: &str,
    section_name: &str,
) -> Result<bool> {
    let rela_type = rela.r_info & 0xff;
    let bad = |what: &str| {
        Error::Relocation(format!(
            "relocation expression at offset 0x{:x} in `{section_name}`: {what}",
            rela.r_offset
        ))
    };
    match rela_type {
        R_SHARC_EXPR_PUSH => stack.push((sym_addr.get() as i64 + rela.r_addend as i64) as u32),
        R_SHARC_EXPR_CONST => {
            if sym_name != SYM_CONSTANT {
                return Err(bad(&format!("a constant against `{sym_name}`")));
            }
            stack.push(rela.r_addend as u32);
        }
        R_SHARC_EXPR_ADD | R_SHARC_EXPR_SUB => {
            if sym_name != SYM_OPERATOR {
                return Err(bad(&format!("an operator against `{sym_name}`")));
            }
            let (Some(upper), Some(lower)) = (stack.pop(), stack.pop()) else {
                return Err(bad("an operator with fewer than two operands"));
            };
            stack.push(if rela_type == R_SHARC_EXPR_ADD {
                lower.wrapping_add(upper)
            } else {
                lower.wrapping_sub(upper)
            });
        }
        _ => return Ok(false),
    }
    Ok(true)
}

/// Compute the relocated value and effect for a single relocation
/// entry. Unknown relocation types are a hard error: every
/// relocation in every input object must be decoded, or the link
/// fails with a message naming the unknown type, the byte offset,
/// the containing section, and the containing object. A silently-
/// skipped relocation produces a `.dxe` whose code and data fields
/// disagree with the symbol table.
fn compute_reloc_value(
    rela: &Elf32Rela,
    sym_addr: SymAddr,
    pc_addr: SymAddr,
    do_loop: bool,
    section_name: &str,
    object_path: &str,
) -> Result<(u32, RelocEffect)> {
    let rela_type = rela.r_info & 0xff;
    let (sym_addr, pc_addr) = (sym_addr.get(), pc_addr.get());
    let wide = sym_addr as i64 + rela.r_addend as i64;
    let target = wide as u32;
    // A value that does not fit its field is a link error: it used to be
    // cut to the field's bits, a branch or a load somewhere else.  The
    // ranges are chapter 26's (Programming Reference) for the field,
    // with an absolute field's unsigned spelling of the same bits: imm24
    // -0x800000 to 0xffffff (the sequencer's addresses are 24 bits, and
    // the board's L2 code at 0xb8xxxx needs the top one), imm32 -2^31 to
    // 2^32 - 1; PC-relative fields signed: imm24pc, imm23pc (a DO
    // loop's, its mode in bit 23 above it), imm6pc.
    let fits = |lo: i64, hi: i64, v: i64, what: &str| -> Result<()> {
        if (lo..=hi).contains(&v) {
            return Ok(());
        }
        Err(Error::Relocation(format!(
            "{what} 0x{v:x} at offset 0x{:x} in `{section_name}` of {object_path} does not fit its field ({lo:#x} to {hi:#x})",
            rela.r_offset
        )))
    };
    // A PC-relative field's target is a sequencer address, 24 bits, and
    // the sum wraps there (the board: a relative JUMP from L1 code back
    // past 0 reaches L2 code at 0xb8xxxx), so the offset is SeqAddr's,
    // the difference taken in 24 bits.  Every PC-relative field below
    // writes this one offset.
    let delta24 = || {
        fits(0, 0xFF_FFFF, target as i64, "PC-relative target")?;
        fits(0, 0xFF_FFFF, pc_addr as i64, "PC-relative branch's address")?;
        Ok::<i64, Error>(SeqAddr::new(pc_addr).offset_to(SeqAddr::new(target)) as i64)
    };
    match rela_type {
        R_SHARC_ADDR32 | R_SHARC_ADDR_VAR | R_SHARC_PM32 | R_SHARC_DATA32 | R_SHARC_DM_ADDR32 => {
            fits(-(1 << 31), u32::MAX as i64, wide, "address")?
        }
        R_SHARC_PM24 => fits(-0x80_0000, 0xFF_FFFF, wide, "address")?,
        R_SHARC_PM_PCREL24 if do_loop => fits(-0x40_0000, 0x3F_FFFF, delta24()?, "loop end offset")?,
        R_SHARC_PM_PCREL24 => fits(-0x80_0000, 0x7F_FFFF, delta24()?, "PC-relative offset")?,
        R_SHARC_PM_LOOP16 => fits(-0x8000, 0x7FFF, delta24()?, "loop end offset")?,
        R_SHARC_PM_PCREL6 => fits(-0x20, 0x1F, delta24()?, "PC-relative offset")?,
        R_SHARC_DATA6 => fits(-0x20, 0x3F, wide, "value")?,
        R_SHARC_DATA7 => fits(-0x40, 0x7F, wide, "value")?,
        R_SHARC_DATA16 => fits(-0x8000, 0xFFFF, wide, "value")?,
        _ => {}
    }

    match rela_type {
        R_SHARC_NONE => Ok((0, RelocEffect::Noop)),
        R_SHARC_ADDR32 | R_SHARC_ADDR_VAR => Ok((target, RelocEffect::Write)),
        R_SHARC_PCREL => {
            let offset = target.wrapping_sub(pc_addr);
            Ok((offset, RelocEffect::Write))
        }
        R_SHARC_PM24 => Ok((target & 0x00ff_ffff, RelocEffect::Write)),
        // `R_SHARC_PM32` and `R_SHARC_PM_SW_BRANCHRETURN` both write
        // the full target absolute address into the 32-bit immediate
        // slot of a 48-bit PM instruction. The difference between
        // the two is which expression the source symbol is part of,
        // not how the value gets laid out in the instruction.
        R_SHARC_PM32 => Ok((target, RelocEffect::Write)),
        // PC-relative 24-bit PM branch: the delta is `target - pc`
        // where both sides are in 16-bit PM word units. The result
        // is masked to 24 bits and, because the field is signed,
        // negative deltas wrap into the upper bits of the 24-bit
        // field; the patcher writes the low three bytes verbatim so
        // the bit pattern already has the right sign extension.
        // A DO loop's (Types 12 and 13) is 23 bits, the mode in bit 23
        // (`patch_pm_pcrel24` keeps it).
        R_SHARC_PM_PCREL24 if do_loop => {
            let delta = delta24()? as u32;
            Ok((delta & 0x007f_ffff, RelocEffect::Write))
        }
        R_SHARC_PM_PCREL24 => {
            let delta = delta24()? as u32;
            Ok((delta & 0x00ff_ffff, RelocEffect::Write))
        }
        // PC-relative 16-bit PM loop-end offset: same formula as
        // the 24-bit case, but the field is narrower and only
        // covers short-body `do ... until` loops. Sixteen bits of
        // signed range is enough for every SHARC loop whose body
        // fits in one instruction block.
        R_SHARC_PM_LOOP16 => {
            let delta = delta24()? as u32;
            Ok((delta & 0xffff, RelocEffect::Write))
        }
        // PC-relative 6-bit PM branch offset used by the compute-
        // with-jump instruction form. The field is signed, so we
        // mask to six bits; the patcher splits the result across
        // two non-adjacent byte positions in the instruction.
        R_SHARC_PM_PCREL6 => {
            let delta = delta24()? as u32;
            Ok((delta & 0x3f, RelocEffect::Write))
        }
        R_SHARC_DATA6 => Ok((target & 0x3f, RelocEffect::Write)),
        R_SHARC_DATA7 => Ok((target & 0x7f, RelocEffect::Write)),
        R_SHARC_DATA16 => Ok((target & 0xffff, RelocEffect::Write)),
        R_SHARC_DATA32 => Ok((target, RelocEffect::Write)),
        // Full 32-bit absolute address into a data-memory word. The
        // reloc is used by `.VAR` initialisers that embed the address
        // of another symbol; the entire four-byte slot becomes the
        // target's final address.
        R_SHARC_DM_ADDR32 => Ok((target, RelocEffect::Write)),
        _ => Err(Error::UnsupportedRelocationType {
            reloc_type: rela_type,
            offset: rela.r_offset,
            section: section_name.to_string(),
            object: object_path.to_string(),
        }),
    }
}

/// Patch section data with a relocated value according to relocation
/// type and effect. This function is only reachable for relocation
/// types that `compute_reloc_value` has already accepted, so the
/// match is exhaustive over the supported set. An unexpected type is
/// an internal invariant violation.
fn patch_reloc(data: &mut [u8], offset: usize, rela_type: u32, value: u32, effect: RelocEffect) {
    if effect == RelocEffect::Noop {
        return;
    }
    match rela_type {
        R_SHARC_ADDR32 | R_SHARC_DATA32 | R_SHARC_DM_ADDR32 | R_SHARC_ADDR_VAR | R_SHARC_PCREL => {
            if offset + 4 <= data.len() {
                data[offset..offset + 4].copy_from_slice(&value.to_le_bytes());
            }
        }
        R_SHARC_DATA16 => {
            if offset + 2 <= data.len() {
                data[offset..offset + 2].copy_from_slice(&(value as u16).to_le_bytes());
            }
        }
        R_SHARC_DATA6 => {
            if offset < data.len() {
                data[offset] = (data[offset] & 0xc0) | (value as u8 & 0x3f);
            }
        }
        R_SHARC_DATA7 => {
            if offset < data.len() {
                data[offset] = (data[offset] & 0x80) | (value as u8 & 0x7f);
            }
        }
        R_SHARC_PM24 => patch_pm24(data, offset, value),
        R_SHARC_PM32 => patch_pm32(data, offset, value),
        R_SHARC_PM_PCREL24 => patch_pm_pcrel24(data, offset, value),
        R_SHARC_PM_LOOP16 => patch_pm_loop16(data, offset, value),
        R_SHARC_PM_PCREL6 => patch_pm_pcrel6(data, offset, value),
        R_SHARC_NONE => {}
        _ => unreachable!(
            "patch_reloc called with unsupported type 0x{rela_type:x}; compute_reloc_value should have rejected it"
        ),
    }
}

/// Patch a 32-bit immediate into bytes 2..5 of a 48-bit program-memory
/// instruction. The PM section is a stream of big-endian 16-bit words,
/// so the 32-bit value is written high word first: bytes 2..3 hold
/// bits 31..16 and bytes 4..5 hold bits 15..0. The opcode word at
/// bytes 0..1 is preserved. Used by both `Rn=imm32` loads and the
/// `dm(i7,m7)=imm32` software-branch-return slot.
fn patch_pm32(data: &mut [u8], offset: usize, value: u32) {
    if offset + 6 > data.len() {
        return;
    }
    data[offset + 2] = ((value >> 24) & 0xff) as u8;
    data[offset + 3] = ((value >> 16) & 0xff) as u8;
    data[offset + 4] = ((value >> 8) & 0xff) as u8;
    data[offset + 5] = (value & 0xff) as u8;
}

/// Patch a 24-bit signed PC-relative delta into bytes 3..5 of a
/// 48-bit program-memory instruction. The opcode/condition bits in
/// bytes 0..2 are preserved; bytes 3..5 hold bits 23..0 of the
/// signed delta in big-endian order. Used by conditional branches
/// (`if cc jump (pc, N)`), including delayed variants.
fn patch_pm_pcrel24(data: &mut [u8], offset: usize, value: u32) {
    if offset + 6 > data.len() {
        return;
    }
    // A DO loop's mode, bit 23, is no part of its offset: an `(F)` loop
    // to a label in another section used to lose it.
    let keep = if is_do_loop(data, offset) { data[offset + 3] & 0x80 } else { 0 };
    data[offset + 3] = keep | ((value >> 16) & 0xff) as u8;
    data[offset + 4] = ((value >> 8) & 0xff) as u8;
    data[offset + 5] = (value & 0xff) as u8;
}

/// Whether the 48-bit instruction at `offset` is a DO loop, Type 12a,
/// 12b or 13a (bits 47:40 0x0c, 0x0d, 0x0e): its reladdr is imm23pc.
fn is_do_loop(data: &[u8], offset: usize) -> bool {
    data.get(offset).is_some_and(|&op| (0x0c..=0x0e).contains(&op))
}

/// Patch a 16-bit signed PC-relative loop-end delta into bytes 4..5
/// of a 48-bit program-memory instruction. Bytes 0..3 carry the
/// lcntr initialiser and loop-type flags and are preserved; bytes
/// 4..5 hold bits 15..0 of the signed delta in big-endian order.
/// Used by `do (pc, N) until lce` loop-setup instructions.
fn patch_pm_loop16(data: &mut [u8], offset: usize, value: u32) {
    if offset + 6 > data.len() {
        return;
    }
    data[offset + 4] = ((value >> 8) & 0xff) as u8;
    data[offset + 5] = (value & 0xff) as u8;
}

/// Patch a 6-bit signed PC-relative delta into the compute-with-jump
/// instruction form. The six-bit field is split across two non-
/// adjacent byte positions in the 48-bit instruction: the low five
/// bits land in bits 7..3 of byte 2, and the sign bit (bit 5 of the
/// field) lands in bit 0 of byte 1. Every other bit in bytes 1 and 2
/// carries condition, delayed-branch, and compute-opcode information
/// and must be preserved. Bytes 0, 3, 4, and 5 are untouched: they
/// hold the major opcode and the compute-operation operands.
fn patch_pm_pcrel6(data: &mut [u8], offset: usize, value: u32) {
    if offset + 6 > data.len() {
        return;
    }
    let field = (value & 0x3f) as u8;
    let low5 = field & 0x1f;
    let sign = (field >> 5) & 0x01;
    data[offset + 2] = (data[offset + 2] & 0x07) | (low5 << 3);
    data[offset + 1] = (data[offset + 1] & 0xfe) | sign;
}

/// Patch a 24-bit absolute target into a 48-bit branch instruction.
///
/// The `offset` is the byte index of the first of the three 16-bit words
/// that make up the instruction. Inside each 16-bit word the bytes are
/// stored high-byte first (the program-memory section is a stream of
/// big-endian 16-bit words, regardless of the ELF file's overall data
/// encoding). The target occupies the low 8 bits of the middle word
/// (target bits 23..16) and the whole last word (target bits 15..0).
/// The upper 8 bits of the middle word carry opcode and flag fields
/// (for example the delayed-branch bit) and are preserved.
fn patch_pm24(data: &mut [u8], offset: usize, value: u32) {
    if offset + 6 > data.len() {
        return;
    }
    // Middle word bytes: [offset+2] = opcode/flag high byte (preserve),
    // [offset+3] = target[23:16].
    data[offset + 3] = ((value >> 16) & 0xff) as u8;
    // Last word bytes: [offset+4] = target[15:8], [offset+5] = target[7:0].
    data[offset + 4] = ((value >> 8) & 0xff) as u8;
    data[offset + 5] = (value & 0xff) as u8;
}

/// Apply all relocations, patching placed section data in place.
pub fn apply_relocations(
    objects: &[InputObject],
    symtab: &SymbolTable,
    placed: &mut [PlacedSection],
) -> Result<()> {
    // Patching changes the sections' bytes, not which is where.
    let index = PlacedIndex::new(placed);
    for (obj_idx, obj) in objects.iter().enumerate() {
        // A REL table (relocations whose addends are in the bytes they
        // patch, which another toolchain may write) over a section in
        // the image: its relocations used to be dropped without a word.
        for (i, sec) in obj.sections.iter().enumerate() {
            if sec.sh_type == SHT_REL && sec.sh_size != 0 && index.get(obj_idx, sec.sh_info as usize).is_some() {
                let name = obj.section_names.get(i).map_or("", String::as_str);
                let home = obj.section_names.get(sec.sh_info as usize).map_or("", String::as_str);
                return Err(Error::Relocation(format!(
                    "`{}`: REL section `{name}` (relocations without addends) of `{home}`: only RELA relocations are supported",
                    obj.path
                )));
            }
        }
        let rela_groups = collect_relas(obj);
        let syms = crate::resolve::read_symbols(obj);

        for (target_sec_idx, relas) in &rela_groups {
            // A relocation group whose home section was never
            // placed belongs to a section that garbage collection
            // dropped. Skip the whole group: there is nothing to
            // patch, and the individual relocations may reference
            // symbols whose own defining sections are also dead.
            // The previous hard error here assumed every section
            // flowed through layout, which is no longer true.
            let Some(site_ps_idx) = index.get(obj_idx, *target_sec_idx) else {
                continue;
            };
            let mut stack: Vec<u32> = Vec::new();
            for rela in relas {
                let sym_idx = (rela.r_info >> 8) as usize;
                let rela_type = rela.r_info & 0xff;

                if rela_type == R_SHARC_NONE {
                    continue;
                }

                if sym_idx >= syms.len() {
                    return Err(Error::Relocation(format!(
                        "relocation references symbol index {sym_idx} but only {} symbols in {}",
                        syms.len(),
                        obj.path
                    )));
                }

                let (sym, sym_name) = &syms[sym_idx];

                // Resolve the symbol's final address; the two expression
                // symbols stand for no address.
                let in_expr = sym_name == SYM_OPERATOR || sym_name == SYM_CONSTANT;
                let sym_final_addr = if in_expr {
                    SymAddr::absolute(0)
                } else if sym.st_shndx == SHN_UNDEF || sym.bind() != STB_LOCAL {
                    // A global or weak name, defined here or not, is what
                    // the symbol table resolved it to: a strong definition
                    // elsewhere wins over a weak one here.  Aliases let a
                    // `_foo` reference bind to a `foo.` definition and
                    // vice versa.
                    let resolved = symtab
                        .lookup(sym_name)
                        .ok_or_else(|| Error::UnresolvedSymbol(sym_name.clone()))?;
                    symbol_value(placed, &index, resolved)
                        .map(|(a, _)| a)
                        .ok_or_else(|| {
                            Error::Relocation(format!(
                                "symbol `{sym_name}` resolved but no placed section found"
                            ))
                        })?
                } else if sym.st_shndx == selelf::elf::SHN_ABS {
                    // An absolute symbol of this object (a constant):
                    // its value is the address, as for a global one.
                    SymAddr::absolute(sym.st_value)
                } else {
                    // A local symbol: its own section in this object.
                    let sec_idx = sym.st_shndx as usize;
                    find_symbol_address(obj_idx, sec_idx, sym.st_value, placed, &index).ok_or_else(
                        || Error::Relocation(format!("symbol `{sym_name}` section not placed")),
                    )?
                };

                // A branch site and its target use the same address space.
                // In particular, L2 short-word code uses its executable alias.
                let site_word = placed[site_ps_idx].word;
                let pc_addr = placed[site_ps_idx].symbol_address(rela.r_offset);
                let section_name = obj
                    .section_names
                    .get(*target_sec_idx)
                    .cloned()
                    .unwrap_or_default();
                if expr_step(&mut stack, rela, sym_final_addr, sym_name, &section_name)? {
                    continue;
                }
                // A relocation of the field's own type against
                // `.__operator` stores the expression's value.
                let sym_final_addr = if sym_name == SYM_OPERATOR {
                    stack.pop().map(SymAddr::absolute).ok_or_else(|| {
                        Error::Relocation(format!(
                            "relocation expression at offset 0x{:x} in `{section_name}` of {} stores no value",
                            rela.r_offset, obj.path
                        ))
                    })?
                } else {
                    sym_final_addr
                };
                // In a word-addressed data section the offset counts
                // words, and a data relocation fills a word's 32 bits.
                if let Some(w) = site_word {
                    if is_instruction_reloc(rela_type) {
                        return Err(Error::Relocation(format!(
                            "relocation type 0x{rela_type:x} at word 0x{:x} of `{section_name}` in {} patches an instruction, but the section holds data words",
                            rela.r_offset, obj.path
                        )));
                    }
                    let (value, effect) =
                        compute_reloc_value(rela, sym_final_addr, pc_addr, false, &section_name, &obj.path)?;
                    let data = &mut placed[site_ps_idx].data;
                    let at = rela.r_offset as usize * w.bytes as usize;
                    if at + w.bytes as usize > data.len() {
                        return Err(Error::Relocation(format!(
                            "relocation at word 0x{:x} of `{section_name}` in {} is past its end",
                            rela.r_offset, obj.path
                        )));
                    }
                    patch_word(&mut data[at..at + w.bytes as usize], w.le, rela_type, value, effect);
                    continue;
                }
                let offset =
                    reloc_byte_offset(rela_type, rela.r_offset, placed[site_ps_idx].qualifier);
                let do_loop = rela_type == R_SHARC_PM_PCREL24 && is_do_loop(&placed[site_ps_idx].data, offset);
                let (value, effect) = compute_reloc_value(
                    rela,
                    sym_final_addr,
                    pc_addr,
                    do_loop,
                    &section_name,
                    &obj.path,
                )?;
                patch_reloc(
                    &mut placed[site_ps_idx].data,
                    offset,
                    rela_type,
                    value,
                    effect,
                );
            }
            if !stack.is_empty() {
                return Err(Error::Relocation(format!(
                    "a relocation expression in {} leaves {} values unstored",
                    obj.path,
                    stack.len()
                )));
            }
        }
    }

    Ok(())
}

/// Find a symbol's final address given its defining object, section, and value.
/// Returns the PM-space address for SW code sections so that PM-family
/// relocations (R_SHARC_PM32, etc.) resolve correctly.
///
/// For SW sections: `ps.address` is a BW (byte) address; `st_value` is
/// in parcel (16-bit PM) units, already a PM-relative offset. The final
/// PM address is `sw_pm_address(ps.address) + st_value`, NOT
/// `(ps.address + st_value)/2`. L2 SW code uses the ADSP-21569
/// 0x00b80000 PM alias rather than the L1-only `byte / 2` mapping.
///
/// A symbol in a word-addressed data section is the word's address in
/// the space the code reaches it through (`PlacedSection::symbol_address`),
/// whatever relocation names it.
fn find_symbol_address(
    object_idx: usize,
    section_idx: usize,
    st_value: u32,
    placed: &[PlacedSection],
    index: &PlacedIndex,
) -> Option<SymAddr> {
    index.get(object_idx, section_idx).map(|i| placed[i].symbol_address(st_value))
}

/// Whether a relocation type patches a field of an instruction rather
/// than a data word.
fn is_instruction_reloc(rela_type: u32) -> bool {
    matches!(
        rela_type,
        R_SHARC_PM24 | R_SHARC_PM32 | R_SHARC_PM_PCREL24 | R_SHARC_PM_PCREL6 | R_SHARC_PM_LOOP16
    )
}

/// Patch one word of a word-addressed data section: its top 32 bits
/// (the whole word when `le`, least significant byte first; else the
/// first four bytes, most significant first) take the relocation as a
/// 32-bit data word would.
fn patch_word(word: &mut [u8], le: bool, rela_type: u32, value: u32, effect: RelocEffect) {
    let mut v = [0u8; 4];
    if le {
        v.copy_from_slice(&word[..4]);
    } else {
        for (i, b) in v.iter_mut().enumerate() {
            *b = word[3 - i];
        }
    }
    patch_reloc(&mut v, 0, rela_type, value, effect);
    if le {
        word[..4].copy_from_slice(&v);
    } else {
        for (i, b) in v.iter().enumerate() {
            word[3 - i] = *b;
        }
    }
}

/// Collect relocation entries grouped by the section they apply to.
/// Each entry is (target_section_index, relocations_for_that_section).
fn collect_relas(obj: &InputObject) -> Vec<(usize, Vec<Elf32Rela>)> {
    let mut groups = Vec::new();
    for sec in &obj.sections {
        if sec.sh_type != SHT_RELA {
            continue;
        }
        let target_sec_idx = sec.sh_info as usize;
        let off = sec.sh_offset as usize;
        let sz = sec.sh_size as usize;
        let entsize = if sec.sh_entsize > 0 {
            sec.sh_entsize as usize
        } else {
            12
        };

        if off + sz > obj.data.len() {
            continue;
        }

        let nrelas = sz / entsize;
        let mut entries = Vec::new();
        for j in 0..nrelas {
            let roff = off + j * entsize;
            if roff + entsize > obj.data.len() {
                break;
            }
            entries.push(elf::parse_rela(&obj.data[roff..], obj.endian));
        }
        groups.push((target_sec_idx, entries));
    }
    groups
}

/// Convert a relocation `r_offset` into a byte offset within the
/// section data. Most reloc types use byte offsets directly. Every
/// program-memory instruction relocation numbers its offsets in
/// 16-bit word units because PM instructions are addressed in 16-bit
/// word granularity, so the value is doubled.
fn reloc_byte_offset(rela_type: u32, r_offset: u32, qualifier: SectionQualifier) -> usize {
    match rela_type {
        R_SHARC_PM24
        | R_SHARC_PM32
        | R_SHARC_PM_PCREL24
        | R_SHARC_PM_PCREL6
        | R_SHARC_PM_LOOP16 => {
            // SW sections address in 16-bit parcels (byte = parcel*2).
            // PM 48-bit sections address in instructions (byte = instr*6).
            match qualifier {
                SectionQualifier::Pm => (r_offset as usize) * 6,
                _ => (r_offset as usize) * 2,
            }
        }
        _ => r_offset as usize,
    }
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ldf_ast::SectionQualifier;

    fn call(rela: &Elf32Rela, sym: u32, pc: u32) -> Result<u32> {
        compute_reloc_value(rela, SymAddr::absolute(sym), SymAddr::absolute(pc), false, "sec", "obj").map(|(v, _)| v)
    }

    fn call_with_sym(
        rela: &Elf32Rela,
        sym: u32,
        pc: u32,
        _name: &str,
    ) -> Result<(u32, RelocEffect)> {
        compute_reloc_value(rela, SymAddr::absolute(sym), SymAddr::absolute(pc), false, "sec", "obj")
    }

    /// DATA6 and DATA7 write their field and keep the byte's other bits.
    #[test]
    fn short_data_fields_keep_their_neighbours() {
        for (ty, want) in [(R_SHARC_DATA6, 0xC0 | 0x2A), (R_SHARC_DATA7, 0x80 | 0x2A)] {
            let mut data = [0xFFu8, 0x55];
            patch_reloc(&mut data, 0, ty, 0xFFFF_FF2A, RelocEffect::Write);
            assert_eq!(data, [want, 0x55], "type {ty}");
            let mut data = [0x00u8];
            patch_reloc(&mut data, 0, ty, 0x15, RelocEffect::Write);
            assert_eq!(data, [0x15], "type {ty}");
        }
    }

    #[test]
    fn compute_addr32() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_ADDR32,
            r_addend: 4,
        };
        let val = call(&rela, 0x1000, 0).unwrap();
        assert_eq!(val, 0x1004);
    }

    /// A 32-bit field takes any value a signed or an unsigned word holds,
    /// the negative ones as their bits, and nothing past either end.
    #[test]
    fn compute_addr32_limits() {
        let at = |sym: u32, addend: i32| {
            call(&Elf32Rela { r_offset: 0, r_info: R_SHARC_ADDR32, r_addend: addend }, sym, 0)
        };
        assert_eq!(at(0x10, -0x20).ok(), Some(0xFFFF_FFF0));
        assert_eq!(at(0, i32::MIN).ok(), Some(0x8000_0000));
        assert_eq!(at(0xFFFF_FFF0, 0xF).ok(), Some(0xFFFF_FFFF));
        assert!(at(0xFFFF_FFF0, 0x10).is_err());
    }

    #[test]
    fn compute_pcrel() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PCREL,
            r_addend: 0,
        };
        let val = call(&rela, 0x2000, 0x1000).unwrap();
        assert_eq!(val, 0x1000);
    }

    #[test]
    fn compute_data16() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_DATA16,
            r_addend: -0x11,
        };
        // A negative value as its field's bits; past the field is an
        // error (a_value_past_its_field_is_a_link_error).
        let val = call(&rela, 0x10, 0).unwrap();
        assert_eq!(val, 0xFFFF);
    }

    #[test]
    fn compute_data6() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_DATA6,
            r_addend: -0x11,
        };
        // A negative value as its field's bits; past the field is an
        // error (a_value_past_its_field_is_a_link_error).
        let val = call(&rela, 0x10, 0).unwrap();
        assert_eq!(val, 0x3F);
    }

    #[test]
    fn compute_data7() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_DATA7,
            r_addend: -0x11,
        };
        // A negative value as its field's bits; past the field is an
        // error (a_value_past_its_field_is_a_link_error).
        let val = call(&rela, 0x10, 0).unwrap();
        assert_eq!(val, 0x7F);
    }

    #[test]
    fn compute_none() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_NONE,
            r_addend: 42,
        };
        let val = call(&rela, 0x1000, 0).unwrap();
        assert_eq!(val, 0);
    }

    #[test]
    fn compute_addr_var() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_ADDR_VAR,
            r_addend: 10,
        };
        let val = call(&rela, 0x500, 0).unwrap();
        assert_eq!(val, 0x50A);
    }

    #[test]
    fn unsupported_type_is_hard_error() {
        // Unknown relocation types fail the link with a precise
        // error that names the type, offset, section, and object.
        let rela = Elf32Rela {
            r_offset: 0x42,
            r_info: 0xFF,
            r_addend: 0,
        };
        let err = compute_reloc_value(&rela, SymAddr::absolute(0), SymAddr::absolute(0), false, "code", "a.doj").unwrap_err();
        match err {
            Error::UnsupportedRelocationType {
                reloc_type,
                offset,
                section,
                object,
            } => {
                assert_eq!(reloc_type, 0xFF);
                assert_eq!(offset, 0x42);
                assert_eq!(section, "code");
                assert_eq!(object, "a.doj");
            }
            other => panic!("expected UnsupportedRelocationType, got {other:?}"),
        }
    }

    #[test]
    fn patch_addr32_writes_4_bytes_le() {
        let mut data = vec![0u8; 8];
        patch_reloc(&mut data, 2, R_SHARC_ADDR32, 0xDEADBEEF, RelocEffect::Write);
        assert_eq!(&data[2..6], &0xDEADBEEFu32.to_le_bytes());
        // bytes before and after untouched
        assert_eq!(data[0], 0);
        assert_eq!(data[1], 0);
        assert_eq!(data[6], 0);
        assert_eq!(data[7], 0);
    }

    #[test]
    fn patch_data16_writes_2_bytes_le() {
        let mut data = vec![0u8; 4];
        patch_reloc(&mut data, 1, R_SHARC_DATA16, 0x1234, RelocEffect::Write);
        assert_eq!(&data[1..3], &0x1234u16.to_le_bytes());
    }

    #[test]
    fn patch_data6_preserves_upper_bits() {
        let mut data = vec![0xC0u8; 2];
        patch_reloc(&mut data, 0, R_SHARC_DATA6, 0x15, RelocEffect::Write);
        assert_eq!(data[0], 0xC0 | 0x15);
        assert_eq!(data[1], 0xC0); // untouched
    }

    #[test]
    fn patch_data7_preserves_upper_bit() {
        let mut data = vec![0x80u8; 2];
        patch_reloc(&mut data, 0, R_SHARC_DATA7, 0x55, RelocEffect::Write);
        assert_eq!(data[0], 0x80 | 0x55);
    }

    #[test]
    fn compute_pm24_masks_to_24_bits() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM24,
            r_addend: -1,
        };
        // lbl - 1 below address 0 is imm24's -1, the word 0xffffff.
        assert_eq!(call(&rela, 0, 0).unwrap(), 0x00ff_ffff);
        // L2 code at 0xb8xxxx: bit 23 is an address bit (the board,
        // 2026-12-08: an absolute JUMP there reaches it).
        assert_eq!(call(&rela, 0x00b8_0001, 0).unwrap(), 0x00b8_0000);
    }

    /// A value its field cannot hold is a link error, where seld cut it
    /// to the field's bits: imm24 -0x800000 to 0xffffff, imm24pc and
    /// imm6pc signed, a DO loop's imm23pc (chapter 26), the PC-relative
    /// ones taken modulo 2^24.
    #[test]
    fn a_value_past_its_field_is_a_link_error() {
        let r = |t: u32, a: i32| Elf32Rela { r_offset: 0, r_info: t, r_addend: a };
        let ok = |t: u32, a: i32, sym: u32, pc: u32, do_loop: bool| {
            compute_reloc_value(&r(t, a), SymAddr::absolute(sym), SymAddr::absolute(pc), do_loop, "sec", "obj").is_ok()
        };
        assert!(ok(R_SHARC_PM24, 0, 0x00ff_ffff, 0, false));
        assert!(!ok(R_SHARC_PM24, 0, 0x0100_0000, 0, false));
        assert!(!ok(R_SHARC_PM24, 0, 0x2000_0000, 0, false));
        assert!(ok(R_SHARC_PM24, -0x80_0000, 0, 0, false));
        assert!(!ok(R_SHARC_PM24, -0x80_0001, 0, 0, false));
        // imm24pc reaches every 24-bit address, the sum wrapping there;
        // a target or branch past 24 bits is no sequencer address.
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0x7f_ffff, 0, false));
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0x80_0000, 0, false));
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0, 0x80_0001, false));
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0x12_1c4a, 0xb8_0002, false));
        assert!(!ok(R_SHARC_PM_PCREL24, 0, 0x100_0000, 0, false));
        assert!(!ok(R_SHARC_PM_PCREL24, 0, 0, 0x2000_0000, false));
        // A DO loop's imm23pc, wrapping the same way.
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0xff_fff0, 0x10, true));
        assert!(ok(R_SHARC_PM_PCREL6, 0, 0x0a, 0xff_fff0, false));
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0x3f_ffff, 0, true));
        assert!(!ok(R_SHARC_PM_PCREL24, 0, 0x40_0000, 0, true));
        assert!(ok(R_SHARC_PM_PCREL24, 0, 0, 0x40_0000, true));
        assert!(!ok(R_SHARC_PM_PCREL24, 0, 0, 0x40_0001, true));
        assert!(ok(R_SHARC_PM_PCREL6, 0, 0x101f, 0x1000, false));
        assert!(!ok(R_SHARC_PM_PCREL6, 0, 0x1020, 0x1000, false));
        assert!(ok(R_SHARC_PM_PCREL6, 0, 0x0fe0, 0x1000, false));
        assert!(!ok(R_SHARC_PM_PCREL6, 0, 0x0fdf, 0x1000, false));
        assert!(ok(R_SHARC_PM32, 1, 0xffff_fffe, 0, false));
        assert!(!ok(R_SHARC_PM32, 2, 0xffff_fffe, 0, false));
        assert!(!ok(R_SHARC_DATA16, 0, 0x1_0000, 0, false));
        assert!(!ok(R_SHARC_DATA6, 0, 0x40, 0, false));
        assert!(!ok(R_SHARC_DATA7, 0, 0x80, 0, false));
    }

    /// A DO loop's offset is bits 22:0, its mode (`(F)`) bit 23 (Types 12
    /// and 13): the patch keeps the mode.
    #[test]
    fn a_do_loop_keeps_its_mode_bit() {
        let rela = Elf32Rela { r_offset: 0, r_info: R_SHARC_PM_PCREL24, r_addend: 0 };
        let (v, e) = compute_reloc_value(&rela, SymAddr::absolute(0x1000 - 3), SymAddr::absolute(0x1000), true, "sec", "obj").unwrap();
        assert_eq!(v, 0x7f_fffd);
        let mut data = [0x0e, 0x00, 0x00, 0x80, 0x00, 0x00];
        patch_reloc(&mut data, 0, R_SHARC_PM_PCREL24, v, e);
        assert_eq!(data, [0x0e, 0x00, 0x00, 0xff, 0xff, 0xfd]);
        let mut data = [0x0c, 0x03, 0x00, 0x00, 0x00, 0x00];
        patch_reloc(&mut data, 0, R_SHARC_PM_PCREL24, 0x7f_fffd, e);
        assert_eq!(data, [0x0c, 0x03, 0x00, 0x7f, 0xff, 0xfd]);
    }

    #[test]
    fn patch_pm24_splits_target_across_middle_and_last_words() {
        // Synthetic 3-word call instruction: opcode 0x06be, middle word
        // 0x04_00 (flag byte 0x04 plus target-high placeholder), target-low
        // placeholder 0x0000. Bytes are big-endian within each 16-bit word.
        let mut data = vec![0x06, 0xbe, 0x04, 0x00, 0x00, 0x00, 0xff, 0xff];
        patch_reloc(&mut data, 0, R_SHARC_PM24, 0x0038_1234, RelocEffect::Write);
        // Word 0 unchanged
        assert_eq!(&data[0..2], &[0x06, 0xbe]);
        // Word 1: flag byte preserved, low byte = target[23:16] = 0x38
        assert_eq!(&data[2..4], &[0x04, 0x38]);
        // Word 2: target[15:0] = 0x1234 in big-endian byte order
        assert_eq!(&data[4..6], &[0x12, 0x34]);
        // Trailing bytes outside the instruction are untouched
        assert_eq!(&data[6..8], &[0xff, 0xff]);
    }

    #[test]
    fn reloc_byte_offset_converts_pm24_word_units() {
        assert_eq!(reloc_byte_offset(R_SHARC_PM24, 9, SectionQualifier::Sw), 18);
        assert_eq!(reloc_byte_offset(R_SHARC_PM24, 9, SectionQualifier::Pm), 54);
        assert_eq!(
            reloc_byte_offset(R_SHARC_ADDR32, 9, SectionQualifier::Sw),
            9
        );
    }

    #[test]
    fn apply_relocations_no_relas_is_noop() {
        let mut placed = vec![PlacedSection {
            output_name: "code".into(),
            object_idx: 0,
            input_section_idx: 2,
            address: 0x1000,
            size: 8,
            data: vec![0u8; 8],
            is_nobits: false,
            qualifier: SectionQualifier::Pm,
            target_memory: "mem_code".into(),
            units: 0,
            unit_bytes: 1,
            word: None,
        }];

        let data =
            selelf::testutil::make_elf_object(0x85, selelf::elf::ELFDATA2LSB, &[("_target", true)]);
        let obj = crate::resolve::load_object("test.doj", data).unwrap();
        let symtab = crate::resolve::resolve(std::slice::from_ref(&obj), None).unwrap();

        // The test object has no .rela sections, so apply_relocations
        // should succeed without modifying any data.
        let result = apply_relocations(std::slice::from_ref(&obj), &symtab, &mut placed);
        assert!(result.is_ok());
        assert_eq!(placed[0].data, vec![0u8; 8]);
    }

    #[test]
    fn compute_pm32_returns_target() {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM32,
            r_addend: 0,
        };
        let (val, effect) = call_with_sym(&rela, 0x001c_0906, 0, "start").unwrap();
        assert_eq!(val, 0x001c_0906);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn patch_pm32_writes_be_32bit_into_bytes_2_to_5() {
        // Synthetic 48-bit load-immediate: opcode word 0x0f00, two
        // placeholder immediate words. Bytes are big-endian inside
        // each 16-bit word. The patch must replace bytes 2..5 with
        // the target value in big-endian byte order and leave the
        // opcode word alone.
        let mut data = vec![0x0f, 0x00, 0x00, 0x00, 0x00, 0x00, 0xaa, 0xaa];
        patch_reloc(&mut data, 0, R_SHARC_PM32, 0x001c_0906, RelocEffect::Write);
        assert_eq!(&data[0..2], &[0x0f, 0x00]);
        assert_eq!(&data[2..6], &[0x00, 0x1c, 0x09, 0x06]);
        assert_eq!(&data[6..8], &[0xaa, 0xaa]);
    }

    #[test]
    fn compute_pm_pcrel24_backward_delta_masks_to_24_bits() {
        // `if tf jump (pc, -3) (db)` is assembled with the 24-bit
        // PC-relative field set to -3. The compute step should
        // return the value masked to 24 bits so the patcher can
        // copy the low three bytes straight into the instruction.
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM_PCREL24,
            r_addend: 0,
        };
        // target 0x1000, pc 0x1003 -> delta = -3
        let (val, effect) = call_with_sym(&rela, 0x1000, 0x1003, ".pop_loop_stack").unwrap();
        assert_eq!(val, 0x00ff_fffd);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn patch_pm_pcrel24_writes_bytes_3_to_5() {
        // Opcode bytes 0..2 carry the jump family and delayed-branch
        // flag and must be preserved. The 24-bit PC-relative field
        // lands in bytes 3..5 in big-endian order.
        let mut data = vec![0x07, 0x3e, 0x04, 0x00, 0x00, 0x00, 0xaa];
        patch_reloc(
            &mut data,
            0,
            R_SHARC_PM_PCREL24,
            0x00ff_fffd,
            RelocEffect::Write,
        );
        assert_eq!(&data[0..3], &[0x07, 0x3e, 0x04]);
        assert_eq!(&data[3..6], &[0xff, 0xff, 0xfd]);
        assert_eq!(data[6], 0xaa);
    }

    #[test]
    fn compute_pm_loop16_forward_delta() {
        // A cache-init loop body is three instructions; the
        // `do (pc, 3) until lce` setup reloc resolves to a +3 delta
        // from the address of the `do` instruction to the last
        // instruction of the loop.
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM_LOOP16,
            r_addend: 0,
        };
        let (val, effect) = call_with_sym(&rela, 0x1003, 0x1000, ".BTB_init_loop").unwrap();
        assert_eq!(val, 0x0003);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn patch_pm_loop16_writes_only_bytes_4_and_5() {
        // `lcntr=0x400, do (pc, 3) until lce (f)` before the patch
        // has the loop-end field zeroed. Byte 3 holds the `f` flag
        // (`0x80`) and must not be disturbed; bytes 4..5 receive
        // the 16-bit PC-relative delta in big-endian order.
        let mut data = vec![0x0c, 0x04, 0x00, 0x80, 0x00, 0x00];
        patch_reloc(&mut data, 0, R_SHARC_PM_LOOP16, 0x0003, RelocEffect::Write);
        assert_eq!(data, vec![0x0c, 0x04, 0x00, 0x80, 0x00, 0x03]);
    }

    #[test]
    fn compute_pm_pcrel6_forward_delta() {
        // A `if tf jump (pc, 7) (db) , r0=r0+1` reloc: target is
        // seven words past the branch, so the computed value is
        // seven masked to the six-bit field width.
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM_PCREL6,
            r_addend: 0,
        };
        let (val, effect) = call_with_sym(&rela, 0x133, 0x12c, ".atomic_clr_mode1_bit_1").unwrap();
        assert_eq!(val, 0x07);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn compute_pm_pcrel6_backward_delta_masks_to_6_bits() {
        // `jump (pc, -7) (db) , r0=r0+1`: delta = -7, packed into
        // the six-bit signed field as 0x39.
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_PM_PCREL6,
            r_addend: 0,
        };
        let (val, effect) = call_with_sym(&rela, 0x100, 0x107, ".back").unwrap();
        assert_eq!(val, 0x39);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn patch_pm_pcrel6_positive_delta_splits_bytes_1_and_2() {
        // Real compute-with-jump instruction from libc's
        // cache_set_range_ba.doj at the word holding the branch to
        // `.atomic_clr_mode1_bit_1`. Only the low five bits of byte 2
        // and bit 0 of byte 1 are touched.
        let mut data = vec![0x09, 0x1a, 0x04, 0x02, 0x90, 0x00];
        patch_reloc(&mut data, 0, R_SHARC_PM_PCREL6, 0x07, RelocEffect::Write);
        assert_eq!(data, vec![0x09, 0x1a, 0x3c, 0x02, 0x90, 0x00]);
    }

    #[test]
    fn patch_pm_pcrel6_negative_delta_sets_sign_bit_in_byte_1() {
        // `jump (pc, -7) (db) , r0=r0+1`: the sign bit of the
        // six-bit field lands in bit 0 of byte 1, which is 0 in the
        // pre-patch instruction and must become 1 after the write.
        // The low five bits (0x19) go into bits 7..3 of byte 2.
        let mut data = vec![0x09, 0x3e, 0x04, 0x02, 0x90, 0x00];
        patch_reloc(&mut data, 0, R_SHARC_PM_PCREL6, 0x39, RelocEffect::Write);
        assert_eq!(data, vec![0x09, 0x3f, 0xcc, 0x02, 0x90, 0x00]);
    }

    #[test]
    fn reloc_byte_offset_converts_pm_pcrel6_word_units() {
        assert_eq!(
            reloc_byte_offset(R_SHARC_PM_PCREL6, 0x12c, SectionQualifier::Sw),
            0x258
        );
    }

    #[test]
    fn compute_dm_addr32_returns_target_absolute() {
        // R_SHARC_DM_ADDR32 writes the full 32-bit absolute address
        // of the target symbol into a data-memory word. It applies
        // to `.VAR` initialisers that embed a symbol address, such
        // as the `heap_table` initialiser whose two entries point at
        // `ldf_stack_space` and `ldf_stack_length`.
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: R_SHARC_DM_ADDR32,
            r_addend: 0,
        };
        let (val, effect) = call_with_sym(&rela, 0x0025_8934, 0, "ldf_stack_space").unwrap();
        assert_eq!(val, 0x0025_8934);
        assert_eq!(effect, RelocEffect::Write);
    }

    #[test]
    fn patch_dm_addr32_writes_4_bytes_le_at_byte_offset() {
        // Re-create the two-entry `heap_table` from libc's
        // heap_table_ba.doj: two consecutive 32-bit DM words, each
        // with an `R_SHARC_DM_ADDR32` reloc at byte offsets 0 and 4
        // naming `ldf_stack_space` and `ldf_stack_length`. After the
        // patches the four-byte slots must hold the absolute
        // addresses in little-endian byte order.
        let mut data = vec![0u8; 0x18];
        patch_reloc(
            &mut data,
            reloc_byte_offset(R_SHARC_DM_ADDR32, 0, SectionQualifier::Bw),
            R_SHARC_DM_ADDR32,
            0x0025_8934,
            RelocEffect::Write,
        );
        patch_reloc(
            &mut data,
            reloc_byte_offset(R_SHARC_DM_ADDR32, 4, SectionQualifier::Bw),
            R_SHARC_DM_ADDR32,
            0x0001_76cc,
            RelocEffect::Write,
        );
        assert_eq!(&data[0..4], &[0x34, 0x89, 0x25, 0x00]);
        assert_eq!(&data[4..8], &[0xcc, 0x76, 0x01, 0x00]);
        // The remaining 16 bytes of the table stay zero because no
        // reloc targets them.
        assert!(data[8..].iter().all(|&b| b == 0));
    }

    #[test]
    fn reloc_byte_offset_dm_addr32_is_byte_indexed() {
        // `R_SHARC_DM_ADDR32` targets a data-memory word whose
        // `r_offset` is a plain byte offset, not a 16-bit-word
        // index. Unlike the PM-instruction relocs, the value must
        // pass through unchanged.
        assert_eq!(
            reloc_byte_offset(R_SHARC_DM_ADDR32, 4, SectionQualifier::Bw),
            4
        );
        assert_eq!(
            reloc_byte_offset(R_SHARC_DM_ADDR32, 0x10, SectionQualifier::Bw),
            0x10
        );
    }

    fn step(stack: &mut Vec<u32>, ty: u32, addend: i32, sym: u32, name: &str) -> Result<bool> {
        let rela = Elf32Rela {
            r_offset: 0,
            r_info: ty,
            r_addend: addend,
        };
        expr_step(stack, &rela, SymAddr::absolute(sym), name, "sec")
    }

    #[test]
    fn expression_adds_and_subtracts_on_a_stack() {
        // label - 1, sym + 2 and a + b, each left on the stack for the
        // store that follows.
        let mut st = Vec::new();
        assert!(step(&mut st, R_SHARC_EXPR_PUSH, 0, 0x001c_0a0f, "label").unwrap());
        assert!(step(&mut st, R_SHARC_EXPR_CONST, 1, 0, SYM_CONSTANT).unwrap());
        assert!(step(&mut st, R_SHARC_EXPR_SUB, 0, 0, SYM_OPERATOR).unwrap());
        assert_eq!(st, vec![0x001c_0a0e]);

        let mut st = Vec::new();
        step(&mut st, R_SHARC_EXPR_PUSH, 0, 0x2c_0000, "g.").unwrap();
        step(&mut st, R_SHARC_EXPR_CONST, 2, 0, SYM_CONSTANT).unwrap();
        step(&mut st, R_SHARC_EXPR_ADD, 0, 0, SYM_OPERATOR).unwrap();
        assert_eq!(st, vec![0x2c_0002]);

        let mut st = Vec::new();
        step(&mut st, R_SHARC_EXPR_PUSH, 0, 0x100, "a").unwrap();
        step(&mut st, R_SHARC_EXPR_PUSH, 4, 0x20, "b").unwrap();
        step(&mut st, R_SHARC_EXPR_ADD, 0, 0, SYM_OPERATOR).unwrap();
        assert_eq!(st, vec![0x124]);
    }

    #[test]
    fn expression_refuses_what_it_cannot_evaluate() {
        let mut st = vec![1];
        assert!(step(&mut st, R_SHARC_EXPR_ADD, 0, 0, SYM_OPERATOR).is_err());
        let mut st = vec![1, 2];
        assert!(step(&mut st, R_SHARC_EXPR_ADD, 0, 0, "g.").is_err());
        assert!(step(&mut st, R_SHARC_EXPR_CONST, 2, 0, "g.").is_err());
        // Any other type is not a step of an expression.
        assert!(!step(&mut st, R_SHARC_PM32, 0, 0, SYM_OPERATOR).unwrap());
    }
}
