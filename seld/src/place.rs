// SPDX-License-Identifier: GPL-3.0
// place.rs --- how often each auto-placed section is used, program-wide
// Copyright (c) 2026 Jakob Kastelic

//! selcc puts each function and object the source did not place in a
//! section of its own (`seg_auto_swco.SYM`, `seg_auto_data.SYM`,
//! `seg_auto_zero.SYM`) and records in `.sel_place` what it knows of its
//! unit: each function's statements per run, and its calls and data reads
//! per run.  Only the link sees every unit, so only here can those join
//! into one call graph: runs start at one for `main`, for a function whose
//! address is taken and for an external one no recorded code calls but
//! another unit's relocation names, and flow along the calls.  A function's heat is its runs times its
//! statements, an object's the reads of it; layout fills the fast blocks
//! in order of heat per byte.  These are estimates from the source, not a
//! profile.

use std::collections::BTreeMap;

use selelf::elf::{parse_rela, SHN_UNDEF, SHT_RELA, STB_GLOBAL, STB_WEAK};

use crate::resolve::InputObject;

/// The section selcc records its facts in; read here, never placed.
pub const PLACE_FACTS: &str = ".sel_place";

/// Prefixes of the sections placed by heat.
pub const AUTO_PREFIXES: [&str; 3] = ["seg_auto_swco.", "seg_auto_data.", "seg_auto_zero."];

/// No run count grows past this, so recursion and deep nests stay finite.
const RUNS_CAP: f64 = 1e15;

/// Rounds of propagation through the call graph.
const CALL_ROUNDS: usize = 64;

/// Heat per byte of each auto section, keyed by (object, section index).
pub type Density = BTreeMap<(usize, usize), f64>;

struct Func {
    obj: usize,
    sym: String,
    work: f64,
    is_static: bool,
    addr_taken: bool,
    calls: Vec<(String, f64)>,
    uses: Vec<(String, f64)>,
}

/// The auto sections' heat per byte, from every object's `.sel_place`.
pub fn densities(objects: &[InputObject]) -> Density {
    let mut funcs: Vec<Func> = Vec::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        let Some(text) = facts_text(obj) else { continue };
        let mut at: BTreeMap<String, usize> = BTreeMap::new();
        for line in text.lines() {
            let f: Vec<&str> = line.split_whitespace().collect();
            match f.as_slice() {
                ["fn", sym, work, st, addr] => {
                    at.insert((*sym).to_string(), funcs.len());
                    funcs.push(Func {
                        obj: obj_idx,
                        sym: (*sym).to_string(),
                        work: work.parse().unwrap_or(0.0),
                        is_static: *st == "1",
                        addr_taken: *addr == "1",
                        calls: Vec::new(),
                        uses: Vec::new(),
                    });
                }
                ["call", caller, callee, n] => {
                    if let Some(&i) = at.get(*caller) {
                        funcs[i].calls.push(((*callee).to_string(), n.parse().unwrap_or(0.0)));
                    }
                }
                ["use", func, sym, n] => {
                    if let Some(&i) = at.get(*func) {
                        funcs[i].uses.push(((*sym).to_string(), n.parse().unwrap_or(0.0)));
                    }
                }
                _ => {}
            }
        }
    }

    // A call names its callee as the caller's unit sees it: the unit's own
    // function of that name if it has one, else the external definition.
    let mut local: BTreeMap<(usize, &str), usize> = BTreeMap::new();
    let mut global: BTreeMap<&str, usize> = BTreeMap::new();
    for (i, f) in funcs.iter().enumerate() {
        local.insert((f.obj, f.sym.as_str()), i);
        if !f.is_static {
            global.entry(f.sym.as_str()).or_insert(i);
        }
    }
    let target = |obj: usize, sym: &str| local.get(&(obj, sym)).or_else(|| global.get(sym)).copied();
    let edges: Vec<Vec<(usize, f64)>> = funcs
        .iter()
        .map(|f| f.calls.iter().filter_map(|(c, n)| target(f.obj, c).map(|t| (t, *n))).collect())
        .collect();
    let mut called = vec![false; funcs.len()];
    for e in &edges {
        for &(t, _) in e {
            called[t] = true;
        }
    }
    // A run starts at `main`, at a function whose address is taken, and
    // at an external one no recorded code calls that another unit names
    // (an interrupt vector in assembly, say).  One nothing names is dead
    // code that a pulled-in unit brought along: it heats nothing (libsel's
    // stage.c once carried __sel_fft_passes, which sent its driver's and
    // kernels' heat into programs that only step the transform).
    let named = foreign_references(objects);
    let entry: Vec<f64> = funcs
        .iter()
        .enumerate()
        .map(|(i, f)| {
            let root = f.sym == "main."
                || f.addr_taken
                || (!f.is_static && !called[i] && named.contains(&(f.obj, f.sym.clone())));
            if root { 1.0 } else { 0.0 }
        })
        .collect();
    let mut runs = entry.clone();
    for _ in 0..CALL_ROUNDS {
        let mut next = entry.clone();
        for (i, e) in edges.iter().enumerate() {
            for &(t, n) in e {
                next[t] = (next[t] + runs[i] * n).min(RUNS_CAP);
            }
        }
        if next == runs {
            break;
        }
        runs = next;
    }

    // Each auto section's heat.  A function's own code is in its own unit
    // or nowhere: a static pinned elsewhere or inlined away has no auto
    // section, and another unit's static of that name is not it.  A read
    // goes to the reading unit's object of that name; only an object the
    // unit does not define is another unit's global, credited to the unit
    // whose auto section carries it and that defines it globally
    // (a program's static `take`, pinned to block 1, heated the cold
    // `take` of libsel's FFT set-up into block 0).
    let defs = defined_symbols(objects);
    let mut sections: BTreeMap<(usize, &str), usize> = BTreeMap::new();
    let mut owner: BTreeMap<&str, usize> = BTreeMap::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        for (sec_idx, name) in obj.section_names.iter().enumerate() {
            if let Some(sym) = AUTO_PREFIXES.iter().find_map(|p| name.strip_prefix(p)) {
                sections.insert((obj_idx, name.as_str()), sec_idx);
                if defs[obj_idx].get(sym) == Some(&true) {
                    owner.entry(name.as_str()).or_insert(obj_idx);
                }
            }
        }
    }
    let mut heat: BTreeMap<(usize, usize), f64> = BTreeMap::new();
    let mut credit = |obj: usize, name: &str, other: bool, v: f64| {
        let at = sections
            .get(&(obj, name))
            .map(|&s| (obj, s))
            .or_else(|| other.then(|| owner.get(name).and_then(|&o| sections.get(&(o, name)).map(|&s| (o, s)))).flatten());
        if let Some(k) = at {
            let e = heat.entry(k).or_insert(0.0);
            *e = (*e + v).min(RUNS_CAP);
        }
    };
    for (i, f) in funcs.iter().enumerate() {
        credit(f.obj, &format!("{}{}", AUTO_PREFIXES[0], f.sym), false, runs[i] * f.work);
        for (sym, n) in &f.uses {
            let other = !defs[f.obj].contains_key(sym.as_str());
            for prefix in &AUTO_PREFIXES[1..] {
                credit(f.obj, &format!("{prefix}{sym}"), other, runs[i] * n);
            }
        }
    }

    let mut out = Density::new();
    for (&(obj_idx, _), &sec_idx) in &sections {
        let h = heat.get(&(obj_idx, sec_idx)).copied().unwrap_or(0.0);
        let size = objects[obj_idx].sections[sec_idx].sh_size.max(1) as f64;
        out.insert((obj_idx, sec_idx), h / size);
    }
    out
}

/// What each auto code section's function pays a run for being placed in
/// a memory, by memory: its reads of data pinned there (`seg_l1_blockN_*`
/// sections, its `use` facts, and the objects callers hand it, `pass`),
/// and in `mem_l1_block0`, where the stack is, its frame accesses
/// (`frame`).  Code in a block takes it from the fetch at every such
/// access (the data's block conflict), so layout puts each function where
/// it pays least among the rules that may take it.
pub type Pinned = BTreeMap<(usize, usize), BTreeMap<Target, f64>>;

/// What a function's accesses go to: a data section, wherever layout put
/// it, or the stack.
#[derive(Debug, Clone, PartialEq, Eq, PartialOrd, Ord)]
pub enum Target {
    Data(usize, usize),
    Stack,
}

/// The memory the stack is in.
pub const STACK_MEMORY: &str = "mem_l1_block0";

/// What each auto code section's function accesses a run: the data
/// sections its reads are in, and the stack.
pub fn pinned(objects: &[InputObject]) -> Pinned {
    let symbols: Vec<Vec<(String, usize, u8)>> = objects
        .iter()
        .map(|o| {
            crate::resolve::read_symbols(o)
                .into_iter()
                .filter(|(s, _)| s.st_shndx != SHN_UNDEF && (s.st_shndx as usize) < o.sections.len())
                .map(|(s, n)| (n, s.st_shndx as usize, s.bind()))
                .collect()
        })
        .collect();
    // Each name's first definition in each object that is not weak, and
    // the first strong and first weak one of all objects (in object and
    // symbol order), looked up by name: a search of every symbol for each
    // fact made a link quadratic in its symbols.
    let mut own: Vec<BTreeMap<&str, usize>> = vec![BTreeMap::new(); symbols.len()];
    let mut strong: BTreeMap<&str, (usize, usize)> = BTreeMap::new();
    let mut weak: BTreeMap<&str, (usize, usize)> = BTreeMap::new();
    for (o, l) in symbols.iter().enumerate() {
        for (n, sec, b) in l {
            if *b != STB_WEAK {
                own[o].entry(n.as_str()).or_insert(*sec);
            }
            match *b {
                STB_GLOBAL => strong.entry(n.as_str()).or_insert((o, *sec)),
                STB_WEAK => weak.entry(n.as_str()).or_insert((o, *sec)),
                _ => continue,
            };
        }
    }
    // A name the unit does not define is another unit's global, never
    // another unit's static of that name: the strong definition, or the
    // first weak one if none is strong.
    let global_def = |sym: &str| strong.get(sym).or_else(|| weak.get(sym)).copied();
    let block_of = |obj: usize, sym: &str| -> Option<Target> {
        // its own definition, unless a weak one, which the link may
        // have bound to another unit's
        let def = own[obj].get(sym).map(|&s| (obj, s)).or_else(|| global_def(sym))?;
        // A `use` of code is a call or an address taken, not a data read:
        // no access shares the data's block with the fetch
        // (cctest_gcc_arith_rand: calls to ___div32 and ___mod32, in block
        // 0, counted as reads there, sent test_main to block 1 and its data).
        let name = &objects[def.0].section_names[def.1];
        if name.contains("swco") || name.contains("pmco") {
            return None;
        }
        Some(Target::Data(def.0, def.1))
    };
    // Each object's sections by name, the first of a name.
    let section_at: Vec<BTreeMap<&str, usize>> = objects
        .iter()
        .map(|o| {
            let mut m = BTreeMap::new();
            for (i, n) in o.section_names.iter().enumerate() {
                m.entry(n.as_str()).or_insert(i);
            }
            m
        })
        .collect();
    let code_of = |obj: usize, func: &str| -> Option<(usize, usize)> {
        let code = format!("{}{func}", AUTO_PREFIXES[0]);
        section_at[obj].get(code.as_str()).map(|&s| (obj, s))
    };
    // Calls per caller run, to make a `pass` (per run of the caller) one
    // per run of the callee.
    let mut calls: BTreeMap<(usize, String, String), f64> = BTreeMap::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        let Some(text) = facts_text(obj) else { continue };
        for line in text.lines() {
            if let ["call", caller, callee, n] = line.split_whitespace().collect::<Vec<_>>().as_slice() {
                *calls.entry((obj_idx, (*caller).to_string(), (*callee).to_string())).or_insert(0.0) += n.parse().unwrap_or(0.0);
            }
        }
    }
    // Costs per function (object, name) first; a function with no code
    // section of its own was inlined: its costs go to its callers, times
    // the calls (cctest_perf_state_mix: mix_* inlined into test_main, their
    // reads of `state` in block 1 its own).
    let mut cost: BTreeMap<(usize, String), BTreeMap<Target, f64>> = BTreeMap::new();
    let mut add = |f: (usize, String), mem: Target, n: f64| {
        let e = cost.entry(f).or_default().entry(mem).or_insert(0.0);
        *e = (*e + n).min(RUNS_CAP);
    };
    for (obj_idx, obj) in objects.iter().enumerate() {
        let Some(text) = facts_text(obj) else { continue };
        for line in text.lines() {
            let f: Vec<&str> = line.split_whitespace().collect();
            match f.as_slice() {
                ["use", func, sym, n] => {
                    if let Some(m) = block_of(obj_idx, sym) {
                        add((obj_idx, (*func).to_string()), m, n.parse().unwrap_or(0.0));
                    }
                }
                ["pass", caller, callee, sym, n] => {
                    let per = calls.get(&(obj_idx, (*caller).to_string(), (*callee).to_string())).copied().unwrap_or(1.0).max(1.0);
                    if let Some(m) = block_of(obj_idx, sym) {
                        add((obj_idx, (*callee).to_string()), m, n.parse::<f64>().unwrap_or(0.0) / per);
                    }
                }
                ["frame", func, n] => add((obj_idx, (*func).to_string()), Target::Stack, n.parse().unwrap_or(0.0)),
                _ => {}
            }
        }
    }
    // Only a function the unit defines (a `fn` fact) can have been
    // inlined; a library one (memcpy) lives in a section of its own.
    let mut defined: std::collections::BTreeSet<(usize, String)> = std::collections::BTreeSet::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        let Some(text) = facts_text(obj) else { continue };
        for line in text.lines() {
            if let ["fn", sym, ..] = line.split_whitespace().collect::<Vec<_>>().as_slice() {
                defined.insert((obj_idx, (*sym).to_string()));
            }
        }
    }
    for _ in 0..8 {
        let mut moved = false;
        for ((obj, caller, callee), n) in &calls {
            if code_of(*obj, callee).is_some() || callee == caller || !defined.contains(&(*obj, callee.clone())) {
                continue;
            }
            let Some(c) = cost.get(&(*obj, callee.clone())).cloned() else { continue };
            for (mem, v) in c {
                let e = cost.entry((*obj, caller.clone())).or_default().entry(mem.clone()).or_insert(0.0);
                let want = (v * n).min(RUNS_CAP);
                if *e < want {
                    *e = want;
                    moved = true;
                }
            }
        }
        if !moved {
            break;
        }
    }
    // A function that hands what it was passed on to others (`forward
    // FROM TO`, assembly's facts: sel_fft's kernels behind its C entry)
    // pays what they pay for it.
    let mut forwards: Vec<(usize, String, String)> = Vec::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        let Some(text) = facts_text(obj) else { continue };
        for line in text.lines() {
            if let ["forward", from, to] = line.split_whitespace().collect::<Vec<_>>().as_slice() {
                forwards.push((obj_idx, (*from).to_string(), (*to).to_string()));
            }
        }
    }
    forward_costs(&mut cost, &forwards, &defined_symbols(objects));
    // Into each function's code section, in its own unit or, for a
    // callee another unit defines globally (memcpy from the library), in
    // that one: the costs of all the units that call it added.
    let mut out = Pinned::new();
    for ((obj, func), c) in cost {
        let at = code_of(obj, &func)
            .or_else(|| (!defined.contains(&(obj, func.clone()))).then(|| global_def(&func).and_then(|(o, _)| code_of(o, &func))).flatten());
        if let Some(at) = at {
            let e = out.entry(at).or_default();
            for (m, v) in c {
                let x = e.entry(m).or_insert(0.0);
                *x = (*x + v).min(RUNS_CAP);
            }
        }
    }
    out
}

/// Each `forward FROM TO` of a unit: what FROM pays in a memory, TO
/// pays too (the larger of the two kept), through chains of forwards,
/// for each unit's view of FROM that is this unit's: the same unit, or
/// a global for both (sel_fft, defined by fft.c, forwarded by nat.s), a
/// static of the name in neither.  Another unit's static of the name
/// forwards nothing.  TO is the forwarding unit's: the costs stay with
/// the viewing unit where it sees the same TO, else go to the
/// forwarding unit's.
fn forward_costs(
    cost: &mut BTreeMap<(usize, String), BTreeMap<Target, f64>>,
    forwards: &[(usize, String, String)],
    defs: &[BTreeMap<String, bool>],
) {
    let has = |o: usize, n: &str| defs.get(o).and_then(|m| m.get(n)).copied();
    for _ in 0..8 {
        let mut moved = false;
        let keys: Vec<(usize, String)> = cost.keys().cloned().collect();
        for (obj, func) in keys {
            for (x, from, to) in forwards {
                if *from != func {
                    continue;
                }
                let same_from = obj == *x || (has(obj, from) != Some(false) && has(*x, from) != Some(false));
                if !same_from {
                    continue;
                }
                let same_to = obj == *x || (has(obj, to) != Some(false) && has(*x, to) != Some(false));
                let at = if same_to { obj } else { *x };
                let c = cost[&(obj, func.clone())].clone();
                for (mem, v) in c {
                    let e = cost.entry((at, to.clone())).or_default().entry(mem).or_insert(0.0);
                    if *e < v {
                        *e = v;
                        moved = true;
                    }
                }
            }
        }
        if !moved {
            break;
        }
    }
}

/// The symbols each object defines, by name: true for a global (or
/// weak) one, false for a unit's own static.
fn defined_symbols(objects: &[InputObject]) -> Vec<BTreeMap<String, bool>> {
    objects
        .iter()
        .map(|o| {
            let mut m: BTreeMap<String, bool> = BTreeMap::new();
            for (s, n) in crate::resolve::read_symbols(o) {
                if s.st_shndx != SHN_UNDEF && (s.st_shndx as usize) < o.sections.len() {
                    let global = s.bind() == STB_GLOBAL || s.bind() == STB_WEAK;
                    let e = m.entry(n).or_insert(false);
                    *e |= global;
                }
            }
            m
        })
        .collect()
}

/// The text of an object's `.sel_place`, packed four bytes a word and
/// ended by a zero byte.
/// The (defining object, name) of each global symbol some other object's
/// relocation names.
fn foreign_references(objects: &[InputObject]) -> std::collections::BTreeSet<(usize, String)> {
    let defs = defined_symbols(objects);
    // The first object defining each name globally.
    let mut first_global: BTreeMap<&str, usize> = BTreeMap::new();
    for (o, d) in defs.iter().enumerate() {
        for (name, &global) in d {
            if global {
                first_global.entry(name.as_str()).or_insert(o);
            }
        }
    }
    let mut out = std::collections::BTreeSet::new();
    for obj in objects {
        let syms = crate::resolve::read_symbols(obj);
        for sec in &obj.sections {
            if sec.sh_type != SHT_RELA {
                continue;
            }
            let entsize = if sec.sh_entsize > 0 { sec.sh_entsize as usize } else { 12 };
            let (off, size) = (sec.sh_offset as usize, sec.sh_size as usize);
            for at in (off..off + size).step_by(entsize) {
                let Some(raw) = obj.data.get(at..at + entsize) else { break };
                let rela = parse_rela(raw, obj.endian);
                let Some((sym, name)) = syms.get((rela.r_info >> 8) as usize) else { continue };
                // a weak definition here may have lost to another unit's
                if rela.r_info & 0xff == 0 || (sym.st_shndx != SHN_UNDEF && sym.bind() != STB_WEAK) {
                    continue;
                }
                if let Some(&o) = first_global.get(name.as_str()) {
                    out.insert((o, name.clone()));
                }
            }
        }
    }
    out
}

fn facts_text(obj: &InputObject) -> Option<String> {
    let idx = obj.section_names.iter().position(|n| n == PLACE_FACTS)?;
    let sec = &obj.sections[idx];
    let start = sec.sh_offset as usize;
    let bytes = obj.data.get(start..start + sec.sh_size as usize)?;
    let end = bytes.iter().position(|&b| b == 0).unwrap_or(bytes.len());
    String::from_utf8(bytes[..end].to_vec()).ok()
}

#[cfg(test)]
mod tests {
    use super::*;

    fn obj(path: &str, sections: &[(&str, u32)], facts: &str) -> InputObject {
        obj_syms(path, sections, facts, &[])
    }

    /// An object with symbols too: each (name, the section it is defined
    /// in, global).
    fn obj_syms(path: &str, sections: &[(&str, u32)], facts: &str, syms: &[(&str, &str, bool)]) -> InputObject {
        let shdr = |sh_type: u32, sh_offset: u32, sh_size: u32, sh_link: u32| selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type,
            sh_flags: 0,
            sh_addr: 0,
            sh_offset,
            sh_size,
            sh_link,
            sh_info: 0,
            sh_addralign: 0,
            sh_entsize: 0,
        };
        let mut data = facts.as_bytes().to_vec();
        data.push(0);
        let mut hdrs = vec![shdr(0, 0, 0, 0), shdr(selelf::elf::SHT_PROGBITS, 0, data.len() as u32, 0)];
        let mut names = vec![String::new(), PLACE_FACTS.to_string()];
        for (name, size) in sections {
            hdrs.push(shdr(selelf::elf::SHT_PROGBITS, 0, *size, 0));
            names.push((*name).to_string());
        }
        if !syms.is_empty() {
            let mut strtab = vec![0u8];
            let mut symtab = vec![0u8; 16];
            for (name, sec, global) in syms {
                let shndx = names.iter().position(|n| n == sec).expect("no such section") as u16;
                symtab.extend_from_slice(&(strtab.len() as u32).to_le_bytes());
                symtab.extend_from_slice(&[0; 8]);
                symtab.push(if *global { STB_GLOBAL << 4 } else { 0 });
                symtab.push(0);
                symtab.extend_from_slice(&shndx.to_le_bytes());
                strtab.extend_from_slice(name.as_bytes());
                strtab.push(0);
            }
            let link = hdrs.len() as u32 + 1;
            hdrs.push(shdr(selelf::elf::SHT_SYMTAB, data.len() as u32, symtab.len() as u32, link));
            names.push(".symtab".to_string());
            data.extend_from_slice(&symtab);
            hdrs.push(shdr(selelf::elf::SHT_STRTAB, data.len() as u32, strtab.len() as u32, 0));
            names.push(".strtab".to_string());
            data.extend_from_slice(&strtab);
        }
        InputObject { path: path.into(), data, sections: hdrs, section_names: names, endian: selelf::elf::Endian::Little, kinds: Vec::new() }
    }

    /// A unit with `main`, which calls each of `funcs` once a run.
    fn main_calling(funcs: &[&str]) -> InputObject {
        let calls: String = funcs.iter().map(|f| format!("call main. {f} 1\n")).collect();
        obj("main.doj", &[], &format!("fn main. 1 0 0\n{calls}"))
    }

    /// A unit whose one relocation names the global `name` it does not
    /// define, as an interrupt vector table in assembly would.
    fn referencing(name: &str) -> InputObject {
        let mut o = obj_syms("vec.doj", &[("seg_vec", 4)], "", &[(name, "", true)]);
        let mut rela = 0u32.to_le_bytes().to_vec();
        rela.extend_from_slice(&((1u32 << 8) | 1).to_le_bytes());
        rela.extend_from_slice(&0u32.to_le_bytes());
        o.sections.push(selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type: SHT_RELA,
            sh_flags: 0,
            sh_addr: 0,
            sh_offset: o.data.len() as u32,
            sh_size: rela.len() as u32,
            sh_link: 0,
            sh_info: 2,
            sh_addralign: 0,
            sh_entsize: 12,
        });
        o.section_names.push(".rela.seg_vec".to_string());
        o.data.extend_from_slice(&rela);
        o
    }

    /// A global function nothing calls runs only if something names it:
    /// another unit's relocation (a vector table) or its address taken.
    /// Dead code a unit brings along heats neither itself nor what it
    /// calls.
    #[test]
    fn uncalled_functions_run_only_if_named() {
        let unit = |path: &str, f: &str| {
            let sec = format!("seg_auto_swco.{f}");
            let facts = format!("fn {f} 4 0 0\ncall {f} k. 10\nfn k. 1 1 0\n");
            obj_syms(path, &[(sec.as_str(), 8), ("seg_auto_swco.k.", 8)], &facts, &[
                (f, sec.as_str(), true),
                ("k.", "seg_auto_swco.k.", false),
            ])
        };
        let taken = obj("t.doj", &[("seg_auto_swco.t.", 8)], "fn t. 2 0 1\n");
        let d = densities(&[unit("dead.doj", "dead."), unit("isr.doj", "isr."), referencing("isr."), taken]);
        assert_eq!(d[&(0, 2)], 0.0);
        assert_eq!(d[&(0, 3)], 0.0);
        assert_eq!(d[&(1, 2)], 4.0 / 8.0);
        assert_eq!(d[&(1, 3)], 10.0 / 8.0);
        assert_eq!(d[&(3, 2)], 2.0 / 8.0);
    }

    /// A function called a thousand times a run from `main` in another
    /// unit, and the table it reads, outweigh a same-sized function and
    /// table used once.
    #[test]
    fn heat_follows_calls_across_units() {
        let a = obj(
            "a.doj",
            &[("seg_auto_swco.hot.", 64), ("seg_auto_swco.cold.", 64), ("seg_auto_data.tab.", 64)],
            "fn hot. 5 0 0\nuse hot. tab. 1\nfn cold. 5 0 0\n",
        );
        let m = obj("m.doj", &[], "fn main. 2 0 0\ncall main. hot. 1000\ncall main. cold. 1\n");
        let d = densities(&[a, m]);
        assert_eq!(d[&(0, 2)], 1000.0 * 5.0 / 64.0);
        assert_eq!(d[&(0, 3)], 5.0 / 64.0);
        assert_eq!(d[&(0, 4)], 1000.0 / 64.0);
    }

    /// What a caller passes `sel_fft` reaches the kernels it forwards
    /// it to, along a chain, and nothing else.
    #[test]
    fn forwarded_costs_reach_the_kernels() {
        let mut cost: BTreeMap<(usize, String), BTreeMap<Target, f64>> = BTreeMap::new();
        cost.entry((0, "sel_fft.".into())).or_default().insert(Target::Stack, 7.0);
        let fw = [(0, "sel_fft.".to_string(), "k1.".to_string()), (0, "k1.".to_string(), "k2.".to_string())];
        forward_costs(&mut cost, &fw, &[BTreeMap::new()]);
        assert_eq!(cost[&(0, "k1.".to_string())][&Target::Stack], 7.0);
        assert_eq!(cost[&(0, "k2.".to_string())][&Target::Stack], 7.0);
        assert_eq!(cost.len(), 3);
    }

    /// A unit's forward of a global, its own or not, reaches the units
    /// that call it, but another unit's static of that name forwards
    /// nothing, and a static TO stays the forwarding unit's.
    #[test]
    fn forwards_follow_the_forwarding_unit() {
        let g = |n: &str, global: bool| (n.to_string(), global);
        let defs = vec![
            BTreeMap::from([g("f.", true), g("k.", false)]),
            BTreeMap::from([g("f.", false), g("k.", false)]),
            BTreeMap::new(),
            BTreeMap::new(),
            BTreeMap::from([g("f.", true)]),
        ];
        let mut cost: BTreeMap<(usize, String), BTreeMap<Target, f64>> = BTreeMap::new();
        cost.entry((1, "f.".into())).or_default().insert(Target::Stack, 3.0);
        cost.entry((2, "f.".into())).or_default().insert(Target::Stack, 5.0);
        cost.entry((4, "f.".into())).or_default().insert(Target::Stack, 2.0);
        let fw = [(0, "f.".to_string(), "k.".to_string()), (3, "f.".to_string(), "m.".to_string())];
        forward_costs(&mut cost, &fw, &defs);
        // Unit 3 forwards the global `f.` it does not define.
        assert_eq!(cost[&(2, "m.".to_string())][&Target::Stack], 5.0);
        // Unit 4 defines the global `f.` itself: the same function.
        assert_eq!(cost[&(4, "m.".to_string())][&Target::Stack], 2.0);
        assert!(!cost.keys().any(|(o, n)| n == "m." && *o != 2 && *o != 4));
        assert_eq!(cost[&(0, "k.".to_string())][&Target::Stack], 5.0);
        assert!(!cost.contains_key(&(1, "k.".to_string())));
        assert!(!cost.contains_key(&(2, "k.".to_string())));
    }

    /// A static in one unit is not the function of the same name in
    /// another.
    #[test]
    fn statics_resolve_within_their_unit() {
        let a = obj("a.doj", &[("seg_auto_swco.h.", 8)], "fn h. 1 1 0\nfn fa. 1 0 0\ncall fa. h. 10\n");
        let b = obj("b.doj", &[("seg_auto_swco.h.", 8)], "fn h. 1 1 0\nfn fb. 1 0 0\ncall fb. h. 3\n");
        let d = densities(&[a, b, main_calling(&["fa.", "fb."])]);
        assert_eq!(d[&(0, 2)], 10.0 / 8.0);
        assert_eq!(d[&(1, 2)], 3.0 / 8.0);
    }

    /// A static function pinned to a block of its own unit, hot there,
    /// heats no other unit's cold static of its name (a program's `take`
    /// and libsel's).
    #[test]
    fn pinned_static_function_stays_in_its_unit() {
        let a = obj_syms(
            "a.doj",
            &[("seg_l1_block1_swco", 8), ("seg_auto_swco.fa.", 8)],
            "fn take. 5 1 0\nfn fa. 1 0 0\ncall fa. take. 1000\n",
            &[("take.", "seg_l1_block1_swco", false), ("fa.", "seg_auto_swco.fa.", true)],
        );
        let b = obj_syms(
            "b.doj",
            &[("seg_auto_swco.take.", 8), ("seg_auto_swco.fb.", 8)],
            "fn take. 5 1 0\nfn fb. 1 0 0\ncall fb. take. 1\n",
            &[("take.", "seg_auto_swco.take.", false), ("fb.", "seg_auto_swco.fb.", true)],
        );
        // Inlined away: no section and no symbol in its unit.
        let c = obj("c.doj", &[("seg_auto_swco.fc.", 8)], "fn take. 5 1 0\nfn fc. 1 0 0\ncall fc. take. 1000\n");
        let d = densities(&[a, b, c, main_calling(&["fa.", "fb.", "fc."])]);
        assert_eq!(d[&(1, 2)], 5.0 / 8.0);
    }

    /// A unit reading its own static `buf.`, pinned to block 1, and
    /// another unit's global `g.`; a second unit with statics of both
    /// names, a third with the global.
    fn data_units() -> [InputObject; 4] {
        let a = obj_syms(
            "a.doj",
            &[("seg_l1_block1_data", 8), ("seg_auto_swco.fa.", 8)],
            "fn fa. 1 0 0\nuse fa. buf. 50\nuse fa. g. 7\n",
            &[("buf.", "seg_l1_block1_data", false), ("fa.", "seg_auto_swco.fa.", true)],
        );
        let b = obj_syms("b.doj", &[("seg_auto_data.buf.", 8), ("seg_auto_data.g.", 8)], "", &[
            ("buf.", "seg_auto_data.buf.", false),
            ("g.", "seg_auto_data.g.", false),
        ]);
        let c = obj_syms("c.doj", &[("seg_auto_data.g.", 8)], "", &[("g.", "seg_auto_data.g.", true)]);
        [a, b, c, main_calling(&["fa."])]
    }

    /// A unit's read of its own static, pinned to a block, heats no other
    /// unit's object of that name; a read of another unit's global heats
    /// the unit that defines it, not a third unit's static of the name.
    #[test]
    fn data_uses_credit_the_defining_unit() {
        let d = densities(&data_units());
        assert_eq!(d[&(1, 2)], 0.0);
        assert_eq!(d[&(1, 3)], 0.0);
        assert_eq!(d[&(2, 2)], 7.0 / 8.0);
        // The block cost of a read follows the same definition.
        let p = pinned(&data_units());
        let fa = &p[&(0, 3)];
        assert_eq!(fa.get(&Target::Data(0, 2)), Some(&50.0));
        assert_eq!(fa.get(&Target::Data(2, 2)), Some(&7.0));
        assert_eq!(fa.get(&Target::Data(1, 3)), None);
    }
}
