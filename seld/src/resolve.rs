// SPDX-License-Identifier: GPL-3.0
// resolve.rs --- Symbol resolution across input object files
// Copyright (c) 2026 Jakob Kastelic

use std::collections::{BTreeMap, BTreeSet};

use selelf::elf::{
    self, Elf32Shdr, Elf32Sym, SHF_EXECINSTR, SHN_UNDEF, SHT_RELA, SHT_STRTAB, SHT_SYMTAB, STB_GLOBAL, STB_WEAK,
};

use selelf::attributes::{section_mem_kinds, MemKind, SHT_ATTRIBUTES};

use crate::error::{Error, Result};

/// Section index marker for absolute-value symbols (ELF SHN_ABS):
/// script constants, which have no section, and an object's absolute
/// symbols.  Their value is their address.
pub use selelf::elf::SHN_ABS;

/// Information about a loaded input object file.
#[derive(Debug)]
pub struct InputObject {
    pub path: String,
    pub data: Vec<u8>,
    pub sections: Vec<Elf32Shdr>,
    pub section_names: Vec<String>,
    pub endian: elf::Endian,
    /// Each section's memory kind, from the attributes section; empty
    /// (all byte-addressed) when there is none.
    pub kinds: Vec<MemKind>,
}

impl InputObject {
    /// How section `idx`'s contents are addressed.
    pub fn kind(&self, idx: usize) -> MemKind {
        self.kinds.get(idx).copied().unwrap_or(MemKind::Byte)
    }
}

/// A resolved symbol definition.
#[derive(Debug, Clone)]
pub struct ResolvedSymbol {
    pub object_idx: usize,
    pub value: u32,
    pub size: u32,
    pub section_idx: u32,
    pub info: u8,
    pub is_weak: bool,
}

/// The global symbol table after resolution.
#[derive(Debug)]
pub struct SymbolTable {
    pub symbols: BTreeMap<String, ResolvedSymbol>,
    pub undefined: Vec<String>,
}

/// Load an ELF relocatable object from raw bytes.
pub fn load_object(path: &str, data: Vec<u8>) -> Result<InputObject> {
    let hdr = elf::parse_header(&data)?;
    let endian = hdr.ei_data;

    let sections = elf::section_headers(&data, &hdr)?;

    // Read section names
    let mut section_names = Vec::with_capacity(sections.len());
    let shstrtab = if hdr.shstrndx < sections.len() {
        let s = &sections[hdr.shstrndx];
        let off = s.sh_offset as usize;
        let sz = s.sh_size as usize;
        if off + sz <= data.len() {
            &data[off..off + sz]
        } else {
            &[] as &[u8]
        }
    } else {
        &[] as &[u8]
    };

    for sec in &sections {
        let name = elf::read_string_at(shstrtab, sec.sh_name);
        section_names.push(name.to_string());
    }

    let kinds = section_kinds(path, &data, &sections, endian)?;
    let obj = InputObject {
        path: path.to_string(),
        data,
        sections,
        section_names,
        endian,
        kinds,
    };
    // Every symbol must read, so that `read_symbols` can rely on it.
    symbols(&obj).map_err(|e| Error::Parse(format!("{path}: {e}")))?;
    Ok(obj)
}

/// Each section's memory kind, read from the object's attributes
/// sections.  A word-addressed data section must hold whole words.
fn section_kinds(path: &str, data: &[u8], sections: &[Elf32Shdr], endian: elf::Endian) -> Result<Vec<MemKind>> {
    let mut kinds = vec![MemKind::Byte; sections.len()];
    for s in sections.iter().filter(|s| s.sh_type == SHT_ATTRIBUTES) {
        let body = data
            .get(s.sh_offset as usize..s.sh_offset as usize + s.sh_size as usize)
            .ok_or_else(|| Error::Parse(format!("{path}: the attributes section runs past the file")))?;
        let found = section_mem_kinds(body, endian).map_err(|e| Error::Parse(format!("{path}: attributes: {e}")))?;
        for (idx, k) in found {
            let slot = kinds
                .get_mut(idx as usize)
                .ok_or_else(|| Error::Parse(format!("{path}: attributes name section {idx}, past the last")))?;
            // An executable section (SHF_EXECINSTR) is code whatever
            // word kind its attributes give; taking the kind alone
            // refused 48-bit code given a word kind as word data in a
            // code section.
            let exec = sections.get(idx as usize).is_some_and(|s| s.sh_flags & SHF_EXECINSTR != 0);
            *slot = if exec && k.word_bytes().is_some() { MemKind::Code } else { k };
        }
    }
    for (i, k) in kinds.iter().enumerate() {
        if let Some(w) = k.word_bytes() {
            let s = &sections[i];
            if s.sh_size as usize % w != 0 {
                return Err(Error::Parse(format!(
                    "{path}: section {i} holds {}-byte words but is 0x{:x} bytes",
                    w, s.sh_size
                )));
            }
        }
    }
    Ok(kinds)
}

/// Read symbols from an input object.  `load_object` has read them
/// all once, so none fails here.
pub fn read_symbols(obj: &InputObject) -> Vec<(Elf32Sym, String)> {
    symbols(obj).unwrap_or_default()
}

/// Read symbols from an input object, failing on one that does not
/// read (an extended section index without its table entry).
fn symbols(obj: &InputObject) -> selelf::error::Result<Vec<(Elf32Sym, String)>> {
    let mut result = Vec::new();

    for (sec_idx, sec) in obj.sections.iter().enumerate() {
        if sec.sh_type != SHT_SYMTAB {
            continue;
        }
        let shndx = elf::ShndxTable::of(&obj.data, &obj.sections, sec_idx, obj.endian)?;
        let entsize = if sec.sh_entsize > 0 {
            sec.sh_entsize as usize
        } else {
            16
        };
        let strtab_idx = sec.sh_link as usize;
        let strtab =
            if strtab_idx < obj.sections.len() && obj.sections[strtab_idx].sh_type == SHT_STRTAB {
                let s = &obj.sections[strtab_idx];
                let off = s.sh_offset as usize;
                let sz = s.sh_size as usize;
                if off + sz <= obj.data.len() {
                    &obj.data[off..off + sz]
                } else {
                    &[] as &[u8]
                }
            } else {
                &[] as &[u8]
            };

        let sym_off = sec.sh_offset as usize;
        let sym_sz = sec.sh_size as usize;
        if sym_off + sym_sz > obj.data.len() {
            continue;
        }

        let nsyms = sym_sz / entsize;
        for i in 0..nsyms {
            let off = sym_off + i * entsize;
            if off + entsize > obj.data.len() {
                break;
            }
            let sym = shndx.symbol(&obj.data[off..], i)?;
            let name = elf::read_string_at(strtab, sym.st_name).to_string();
            result.push((sym, name));
        }
    }

    Ok(result)
}

/// Collect the set of symbol names referenced by at least one
/// relocation across all input objects. Used to distinguish
/// "extern declaration that some code actually calls" from
/// "extern declaration that no code currently uses". An object may
/// declare externs as `UNDEF global` that no relocation refers to.
/// Such unused externs are silently ignored: a symbol that no
/// `.rela.*` entry points at is not load-bearing by definition.
pub fn relocation_referenced_symbols(objects: &[InputObject]) -> BTreeSet<String> {
    let mut referenced: BTreeSet<String> = BTreeSet::new();
    for obj in objects {
        // Build an index of this object's symbol table so the
        // `r_info >> 8` index inside a relocation entry can be
        // translated to the symbol's string name.
        let syms = read_symbols(obj);
        for sec in &obj.sections {
            if sec.sh_type != SHT_RELA {
                continue;
            }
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
            for j in 0..nrelas {
                let roff = off + j * entsize;
                if roff + entsize > obj.data.len() {
                    break;
                }
                let rela = elf::parse_rela(&obj.data[roff..], obj.endian);
                let sym_idx = (rela.r_info >> 8) as usize;
                if sym_idx < syms.len() {
                    let name = &syms[sym_idx].1;
                    if !name.is_empty() {
                        referenced.insert(name.clone());
                    }
                }
            }
        }
    }
    referenced
}

/// Return the list of alternative names to try when an exact symbol
/// lookup fails. This accounts for the two dialects of symbol
/// naming: the assembler form of a C name has a leading
/// `_` prefix, while the compiler form has a trailing `.`
/// suffix. Both forms coexist in archive symbol indices, and a
/// reference in one dialect must match a definition in the other.
/// `__builtin_<name>.` references from the C front end resolve to
/// libsel's `___<name>.` helper, or else to the same library entry as a
/// plain `<name>.` reference.
pub fn name_aliases(name: &str) -> Vec<String> {
    let mut out: Vec<String> = Vec::new();
    let mut push = |s: String| {
        if s != name && !out.contains(&s) {
            out.push(s);
        }
    };

    // Compiler-intrinsic prefix: `__builtin_strcpy.` behaves as
    // `strcpy.` for the purposes of link-time resolution. Strip it
    // first so the remaining alias rules can apply to the stripped
    // form.
    if let Some(stripped) = name.strip_prefix("__builtin_") {
        // libsel's own helper for a builtin with no library function of
        // that name: `__builtin_isnan.` is `___isnan.`.
        push(format!("___{stripped}"));
        push(stripped.to_string());
        // Recurse one level so trailing-dot / leading-underscore
        // variants of the stripped name are also considered.
        for alias in name_aliases(stripped) {
            push(alias);
        }
    }

    // Trailing-dot tolerance: `foo` <-> `foo.`
    if let Some(stripped) = name.strip_suffix('.') {
        push(stripped.to_string());
    } else {
        push(format!("{name}."));
    }

    // Leading-underscore (assembler form) vs trailing-dot
    // (compiler form) of the same C symbol.
    if let Some(stripped) = name.strip_prefix('_') {
        push(stripped.to_string());
        push(format!("{stripped}."));
    } else {
        push(format!("_{name}"));
        if let Some(s) = name.strip_suffix('.') {
            push(format!("_{s}"));
        }
    }

    out
}

/// Pick a single definition for each missing spelling. When several
/// definitions supply it, use the same lookup order as a reference to
/// that spelling. One-way aliases (such as stripped builtins) come
/// last, in name order. Never use an alias to create further aliases.
pub(crate) fn aliases(
    definitions: &BTreeMap<String, ResolvedSymbol>,
) -> Vec<(String, ResolvedSymbol)> {
    let mut sources: BTreeMap<String, &String> = BTreeMap::new();
    for name in definitions.keys() {
        for alias in name_aliases(name) {
            if definitions.contains_key(&alias) {
                continue;
            }
            if let Some(other) = sources.get_mut(&alias) {
                let order = name_aliases(&alias);
                let rank = |n: &String| order.iter().position(|a| a == n).unwrap_or(usize::MAX);
                if (rank(name), name) < (rank(other), *other) {
                    *other = name;
                }
            } else {
                sources.insert(alias, name);
            }
        }
    }
    sources
        .into_iter()
        .map(|(alias, name)| (alias, definitions[name].clone()))
        .collect()
}

/// Whether a relocation against `sym` binds through the link's symbol
/// table rather than to the object's own definition: an undefined
/// symbol, and any global or weak one, since the definition the link
/// chose may be another object's (a strong one over this weak one).
/// Only a local symbol is always the object's own.
pub fn binds_by_name(sym: &Elf32Sym) -> bool {
    sym.st_shndx == SHN_UNDEF || matches!(sym.bind(), STB_GLOBAL | STB_WEAK)
}

/// Resolve symbols across all input objects. Build a global symbol table.
pub fn resolve(objects: &[InputObject]) -> Result<SymbolTable> {
    let mut global: BTreeMap<String, ResolvedSymbol> = BTreeMap::new();
    let mut all_undefined: Vec<(String, usize)> = Vec::new();

    for (obj_idx, obj) in objects.iter().enumerate() {
        let syms = read_symbols(obj);
        for (sym, name) in &syms {
            if name.is_empty() {
                continue;
            }
            let bind = sym.bind();
            if bind != STB_GLOBAL && bind != STB_WEAK {
                continue;
            }

            if sym.st_shndx == SHN_UNDEF {
                all_undefined.push((name.clone(), obj_idx));
                continue;
            }

            let is_weak = bind == STB_WEAK;
            let resolved = ResolvedSymbol {
                object_idx: obj_idx,
                value: sym.st_value,
                size: sym.st_size,
                section_idx: sym.st_shndx,
                info: sym.st_info,
                is_weak,
            };

            if let Some(existing) = global.get(name) {
                // Strong overrides weak
                if existing.is_weak && !is_weak {
                    global.insert(name.clone(), resolved);
                } else if !existing.is_weak && !is_weak {
                    return Err(Error::DuplicateSymbol {
                        name: name.clone(),
                        first: objects[existing.object_idx].path.clone(),
                        second: obj.path.clone(),
                    });
                }
                // If new is weak and existing is strong, keep existing
            } else {
                global.insert(name.clone(), resolved);
            }
        }
    }

    global.extend(aliases(&global));

    // Check for unresolved symbols. A reference counts as resolved if
    // any of its aliases is defined.
    let mut undefined = Vec::new();
    for (name, _obj_idx) in &all_undefined {
        if global.contains_key(name) {
            continue;
        }
        if name_aliases(name)
            .iter()
            .any(|alias| global.contains_key(alias))
        {
            continue;
        }
        if !undefined.contains(name) {
            undefined.push(name.clone());
        }
    }

    Ok(SymbolTable {
        symbols: global,
        undefined,
    })
}

#[cfg(test)]
mod tests {
    use super::*;
    use selelf::elf::ELFDATA2LSB;
    use selelf::testutil;

    /// A builtin resolves to libsel's helper first, then to the plain
    /// library name.
    #[test]
    fn a_builtin_resolves_to_its_helper_then_its_name() {
        let a = name_aliases("__builtin_isnan.");
        let helper = a.iter().position(|n| n == "___isnan.").unwrap();
        let plain = a.iter().position(|n| n == "isnan.").unwrap();
        assert!(helper < plain, "{a:?}");
    }

    #[test]
    fn load_simple_object() {
        let data = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let obj = load_object("test.doj", data).unwrap();
        assert_eq!(obj.path, "test.doj");
        assert!(!obj.sections.is_empty());
    }

    #[test]
    fn read_symbols_from_object() {
        let data =
            testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true), ("_helper", true)]);
        let obj = load_object("test.doj", data).unwrap();
        let syms = read_symbols(&obj);
        let names: Vec<&str> = syms.iter().map(|(_, n)| n.as_str()).collect();
        assert!(names.contains(&"_main"));
        assert!(names.contains(&"_helper"));
    }

    /// Both spellings define both aliases. Each alias has its own
    /// lookup order, independent of input order and hash iteration.
    #[test]
    fn ambiguous_aliases_follow_reference_lookup_order() {
        let object = |name: &str| {
            let data = testutil::make_elf_object(0x85, ELFDATA2LSB, &[(name, true)]);
            load_object(name, data).unwrap()
        };
        let mut objects = [object("_memcpy"), object("memcpy.")];
        for _ in 0..2 {
            let table = resolve(&objects).unwrap();
            let source = |name: &str| objects[table.symbols[name].object_idx].path.as_str();
            assert_eq!(source("memcpy"), "memcpy.");
            assert_eq!(source("_memcpy."), "_memcpy");
            assert_eq!(source("memcpy."), "memcpy.");
            assert_eq!(source("_memcpy"), "_memcpy");
            objects.reverse();
        }
    }

    #[test]
    fn resolve_defined_symbols() {
        let data1 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let data2 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_helper", true)]);
        let obj1 = load_object("a.doj", data1).unwrap();
        let obj2 = load_object("b.doj", data2).unwrap();
        let table = resolve(&[obj1, obj2]).unwrap();
        assert!(table.symbols.contains_key("_main"));
        assert!(table.symbols.contains_key("_helper"));
        assert!(table.undefined.is_empty());
    }

    #[test]
    fn resolve_undefined_satisfied() {
        let data1 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_helper", false)]);
        let data2 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_helper", true)]);
        let obj1 = load_object("a.doj", data1).unwrap();
        let obj2 = load_object("b.doj", data2).unwrap();
        let table = resolve(&[obj1, obj2]).unwrap();
        assert!(table.undefined.is_empty());
        assert!(table.symbols.contains_key("_helper"));
    }

    #[test]
    fn duplicate_strong_is_error() {
        let data1 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let data2 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let obj1 = load_object("a.doj", data1).unwrap();
        let obj2 = load_object("b.doj", data2).unwrap();
        let result = resolve(&[obj1, obj2]);
        assert!(matches!(result.unwrap_err(), Error::DuplicateSymbol { .. }));
    }
}
