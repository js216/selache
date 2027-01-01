// SPDX-License-Identifier: GPL-3.0
// resolve.rs --- Symbol resolution across input object files
// Copyright (c) 2026 Jakob Kastelic

use std::collections::{BTreeMap, BTreeSet};

use selelf::elf::{
    self, Elf32Shdr, Elf32Sym, R_SHARC_EXPR_ADD, R_SHARC_EXPR_CONST, R_SHARC_EXPR_PUSH, R_SHARC_EXPR_SUB,
    R_SHARC_PM24, R_SHARC_PM_LOOP16, R_SHARC_PM_PCREL24, R_SHARC_PM_PCREL6, SHF_EXECINSTR, SHN_UNDEF,
    SHT_RELA, SHT_STRTAB, SHT_SYMTAB, STB_GLOBAL, STB_WEAK,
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

    /// The bytes of section `sec` in the file: none for SHT_NOBITS and
    /// SHT_NULL (`section_headers` checked the others against the file).
    pub fn contents(&self, sec: &Elf32Shdr) -> &[u8] {
        section_contents(&self.data, sec)
    }

    /// The entries of relocation section `sec` (SHT_RELA), which
    /// `load_object` checked: whole 12-byte entries, each naming a
    /// symbol of the table.
    pub fn relas<'a>(&'a self, sec: &'a Elf32Shdr) -> impl Iterator<Item = elf::Elf32Rela> + 'a {
        self.contents(sec).chunks_exact(RELA_SIZE).map(|e| elf::parse_rela(e, self.endian))
    }
}

/// The bytes of section `sec` in the file `data`: none for SHT_NOBITS
/// and SHT_NULL (`section_headers` checked the others against the file;
/// an empty one may have any offset).
fn section_contents<'a>(data: &'a [u8], sec: &Elf32Shdr) -> &'a [u8] {
    if matches!(sec.sh_type, elf::SHT_NOBITS | elf::SHT_NULL) {
        return &[];
    }
    let off = sec.sh_offset as usize;
    off.checked_add(sec.sh_size as usize).and_then(|end| data.get(off..end)).unwrap_or(&[])
}

/// The size of an ELF32 relocation entry with an addend (Elf32_Rela).
const RELA_SIZE: usize = 12;
/// The size of an ELF32 symbol (Elf32_Sym).
const SYM_SIZE: usize = 16;

/// A resolved symbol definition.
#[derive(Debug, Clone)]
pub struct ResolvedSymbol {
    pub object_idx: usize,
    pub value: u32,
    pub size: u32,
    pub section_idx: u32,
    pub info: u8,
    pub is_weak: bool,
    /// Defined in a section of the object that holds no instructions:
    /// a variable, which a branch, call or entry may not reach through
    /// an alias.  False for an absolute symbol, which has no section.
    pub data: bool,
}

/// The global symbol table after resolution.  Every lookup of a name
/// goes through [`SymbolTable::lookup`], so that each name binds the
/// same way everywhere: the table itself is private.
#[derive(Debug, Default)]
pub struct SymbolTable {
    symbols: BTreeMap<String, ResolvedSymbol>,
    /// Names that a branch, call or loop end refers to, and the entry:
    /// an alias binds them only to a definition that is not data.
    code: BTreeSet<String>,
    pub undefined: Vec<String>,
}

impl SymbolTable {
    /// A table of the given definitions and no aliases.
    #[cfg(test)]
    pub(crate) fn of(symbols: BTreeMap<String, ResolvedSymbol>) -> Self {
        SymbolTable { symbols, ..Default::default() }
    }

    /// The definition a reference to `name` binds to: its own, else the
    /// one its aliases find first.  A code reference never binds to a
    /// variable through an alias: a C variable `start.` is no `start`.
    pub fn lookup(&self, name: &str) -> Option<&ResolvedSymbol> {
        self.symbols.get(name).or_else(|| {
            let code = self.code.contains(name);
            name_aliases(name)
                .iter()
                .find_map(|a| self.symbols.get(a).filter(|s| !code || !s.data))
        })
    }

    /// Whether code refers to `name` (or it is the entry).
    pub fn is_code(&self, name: &str) -> bool {
        self.code.contains(name)
    }

    /// Every name in the table with its definition, in name order.
    pub fn iter(&self) -> impl Iterator<Item = (&String, &ResolvedSymbol)> {
        self.symbols.iter()
    }

    pub fn len(&self) -> usize {
        self.symbols.len()
    }

    pub fn is_empty(&self) -> bool {
        self.symbols.is_empty()
    }

    /// Install the linker script's constants.  They override existing
    /// names, but their aliases only fill names that are still missing;
    /// then the references they answer are no longer undefined.
    pub fn install_script(&mut self, script: BTreeMap<String, ResolvedSymbol>) {
        let aliases = aliases(&script);
        self.symbols.extend(script);
        for (name, sym) in aliases {
            if !(sym.data && self.code.contains(&name)) {
                self.symbols.entry(name).or_insert(sym);
            }
        }
        let undefined = std::mem::take(&mut self.undefined);
        self.undefined = undefined.into_iter().filter(|n| self.lookup(n).is_none()).collect();
    }
}

/// Load an ELF relocatable object from raw bytes.
pub fn load_object(path: &str, data: Vec<u8>) -> Result<InputObject> {
    let bad = |e: selelf::error::Error| Error::Object(format!("{path}: {e}"));
    let hdr = elf::parse_header(&data).map_err(bad)?;
    let endian = hdr.ei_data;

    let sections = elf::section_headers(&data, &hdr).map_err(bad)?;

    // Read section names
    let mut section_names = Vec::with_capacity(sections.len());
    let shstrtab = sections.get(hdr.shstrndx).map_or(&[] as &[u8], |s| section_contents(&data, s));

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
    let nsyms = symbols(&obj).map_err(bad)?.len();
    check_relocations(&obj, nsyms)?;
    Ok(obj)
}

/// Each relocation section of `obj` holds whole Elf32_Rela entries for
/// a section of the object, and each entry names a symbol of its table
/// (`nsyms` of them), so that every reader of them can rely on it.
fn check_relocations(obj: &InputObject, nsyms: usize) -> Result<()> {
    let path = &obj.path;
    for (i, sec) in obj.sections.iter().enumerate() {
        if sec.sh_type != SHT_RELA {
            continue;
        }
        let bad = |what: String| Err(Error::Relocation(format!("{path}: relocation section {i} {what}")));
        if !matches!(sec.sh_entsize as usize, 0 | RELA_SIZE) {
            return bad(format!("has entries of {} bytes, not {RELA_SIZE}", sec.sh_entsize));
        }
        if sec.sh_size as usize % RELA_SIZE != 0 {
            return bad(format!("of 0x{:x} bytes holds no whole number of entries", sec.sh_size));
        }
        if sec.sh_info as usize >= obj.sections.len() {
            return bad(format!("is for section {}, past the last", sec.sh_info));
        }
        for (j, rela) in obj.relas(sec).enumerate() {
            let sym = (rela.r_info >> 8) as usize;
            if rela.r_info & 0xff != elf::R_SHARC_NONE && sym >= nsyms {
                return bad(format!("entry {j} names symbol {sym} of {nsyms}"));
            }
        }
    }
    Ok(())
}

/// Each section's memory kind, read from the object's attributes
/// sections.  A word-addressed data section must hold whole words.
fn section_kinds(path: &str, data: &[u8], sections: &[Elf32Shdr], endian: elf::Endian) -> Result<Vec<MemKind>> {
    let mut kinds = vec![MemKind::Byte; sections.len()];
    for s in sections.iter().filter(|s| s.sh_type == SHT_ATTRIBUTES) {
        let body = section_contents(data, s);
        let found = section_mem_kinds(body, endian).map_err(|e| Error::Object(format!("{path}: attributes: {e}")))?;
        for (idx, k) in found {
            let slot = kinds
                .get_mut(idx as usize)
                .ok_or_else(|| Error::Object(format!("{path}: attributes name section {idx}, past the last")))?;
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
                return Err(Error::Object(format!(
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
        if !matches!(sec.sh_entsize as usize, 0 | SYM_SIZE) {
            return Err(selelf::error::Error::InvalidElf(format!(
                "symbol table {sec_idx} has entries of {} bytes, not {SYM_SIZE}",
                sec.sh_entsize
            )));
        }
        let strtab = match obj.sections.get(sec.sh_link as usize) {
            Some(s) if s.sh_type == SHT_STRTAB => obj.contents(s),
            _ => &[],
        };
        for (i, entry) in obj.contents(sec).chunks_exact(SYM_SIZE).enumerate() {
            let sym = shndx.symbol(entry, i)?;
            let name = elf::read_string_at(strtab, sym.st_name).to_string();
            result.push((sym, name));
        }
    }

    Ok(result)
}

/// Whether a relocation of type `r_type` fills a field that execution
/// goes to: a branch or call target, or a loop end.
pub fn is_code_field(r_type: u32) -> bool {
    matches!(r_type, R_SHARC_PM24 | R_SHARC_PM_PCREL24 | R_SHARC_PM_PCREL6 | R_SHARC_PM_LOOP16)
}

/// Every relocation's symbol in `objects`, with whether the field it
/// goes into is code ([`is_code_field`]).  An operand of a relocation
/// expression goes into the field of the relocation that stores the
/// expression's value.
fn relocation_symbols(objects: &[InputObject], mut each: impl FnMut(&Elf32Sym, &str, bool)) {
    for obj in objects {
        // Build an index of this object's symbol table so the
        // `r_info >> 8` index inside a relocation entry can be
        // translated to the symbol's string name.
        let syms = read_symbols(obj);
        for sec in &obj.sections {
            if sec.sh_type != SHT_RELA {
                continue;
            }
            let mut operands: Vec<usize> = Vec::new();
            for rela in obj.relas(sec) {
                let sym_idx = (rela.r_info >> 8) as usize;
                let r_type = rela.r_info & 0xff;
                if matches!(r_type, R_SHARC_EXPR_PUSH | R_SHARC_EXPR_CONST | R_SHARC_EXPR_ADD | R_SHARC_EXPR_SUB) {
                    operands.push(sym_idx);
                    continue;
                }
                let code = is_code_field(r_type);
                for idx in operands.drain(..).chain([sym_idx]) {
                    if let Some((sym, name)) = syms.get(idx) {
                        if !name.is_empty() {
                            each(sym, name, code);
                        }
                    }
                }
            }
            // Operands with no store after them go into no field.
            for idx in operands {
                if let Some((sym, name)) = syms.get(idx) {
                    if !name.is_empty() {
                        each(sym, name, false);
                    }
                }
            }
        }
    }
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
    relocation_symbols(objects, |_, name, _| {
        referenced.insert(name.to_string());
    });
    referenced
}

/// The names that a branch, call or loop end refers to by name, and
/// the entry: the names [`SymbolTable::lookup`] binds only to code.
pub fn code_referenced_symbols(objects: &[InputObject], entry: Option<&str>) -> BTreeSet<String> {
    let mut code: BTreeSet<String> = entry.into_iter().map(str::to_string).collect();
    relocation_symbols(objects, |sym, name, is_code| {
        if is_code && binds_by_name(sym) {
            code.insert(name.to_string());
        }
    });
    code
}

/// Whether `obj` defines `name` as a variable (see
/// [`ResolvedSymbol::data`]).
pub fn defines_data(obj: &InputObject, name: &str) -> bool {
    read_symbols(obj)
        .iter()
        .any(|(sym, n)| n == name && sym.st_shndx != SHN_UNDEF && in_data(obj, sym))
}

/// The global and weak names `obj` defines, each with whether it is a
/// variable (in a section that holds no instructions).
pub fn definitions(obj: &InputObject) -> BTreeMap<String, bool> {
    read_symbols(obj)
        .into_iter()
        .filter(|(sym, n)| !n.is_empty() && sym.st_shndx != SHN_UNDEF && matches!(sym.bind(), STB_GLOBAL | STB_WEAK))
        .map(|(sym, n)| (n, in_data(obj, &sym)))
        .collect()
}

/// Whether `name` binds to one of `defs` (`definitions`): itself, or
/// one of its other spellings, not a variable for a name code refers
/// to (`code`), as [`SymbolTable::lookup`] binds it.
pub fn binds_among(defs: &BTreeMap<String, bool>, name: &str, code: bool) -> bool {
    defs.contains_key(name) || name_aliases(name).iter().any(|a| defs.get(a).is_some_and(|d| !code || !d))
}

/// Whether `sym` lies in a section of `obj` that holds no
/// instructions.
fn in_data(obj: &InputObject, sym: &Elf32Sym) -> bool {
    elf::is_real_shndx(sym.st_shndx as u32)
        && obj
            .sections
            .get(sym.st_shndx as usize)
            .is_some_and(|sec| sec.sh_flags & SHF_EXECINSTR == 0)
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

/// Resolve symbols across all input objects. Build a global symbol
/// table.  `entry` is the link's entry symbol, a code reference.
pub fn resolve(objects: &[InputObject], entry: Option<&str>) -> Result<SymbolTable> {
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
                data: in_data(obj, sym),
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

    // A name that code refers to binds through an alias only to code
    // (or a constant): when the alias installed for it is a variable,
    // take the first of its spellings that is not, else leave it
    // undefined so that the archives are searched for it.  (A name with
    // no alias installed, such as a builtin's, is left to `lookup`.)
    let code = code_referenced_symbols(objects, entry);
    let mut symbols = global.clone();
    symbols.extend(aliases(&global));
    for name in &code {
        if global.contains_key(name) || symbols.get(name).is_none_or(|s| !s.data) {
            continue;
        }
        match name_aliases(name).iter().find_map(|a| global.get(a).filter(|s| !s.data)) {
            Some(sym) => symbols.insert(name.clone(), sym.clone()),
            None => symbols.remove(name),
        };
    }
    let mut table = SymbolTable { symbols, code, undefined: Vec::new() };

    // Check for unresolved symbols: the references no lookup answers.
    for (name, _obj_idx) in &all_undefined {
        if table.lookup(name).is_none() && !table.undefined.contains(name) {
            table.undefined.push(name.clone());
        }
    }
    Ok(table)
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
            let table = resolve(&objects, None).unwrap();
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
        let table = resolve(&[obj1, obj2], None).unwrap();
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
        let table = resolve(&[obj1, obj2], None).unwrap();
        assert!(table.undefined.is_empty());
        assert!(table.symbols.contains_key("_helper"));
    }

    #[test]
    fn duplicate_strong_is_error() {
        let data1 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let data2 = testutil::make_elf_object(0x85, ELFDATA2LSB, &[("_main", true)]);
        let obj1 = load_object("a.doj", data1).unwrap();
        let obj2 = load_object("b.doj", data2).unwrap();
        let result = resolve(&[obj1, obj2], None);
        assert!(matches!(result.unwrap_err(), Error::DuplicateSymbol { .. }));
    }
}
