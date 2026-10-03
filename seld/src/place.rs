// SPDX-License-Identifier: GPL-3.0
// place.rs --- how often each auto-placed section is used, program-wide
// Copyright (c) 2026 Jakob Kastelic

//! selcc puts each function and object the source did not place in a
//! section of its own (`seg_auto_swco.SYM`, `seg_auto_data.SYM`,
//! `seg_auto_zero.SYM`) and records in `.sel_place` what it knows of its
//! unit: each function's statements per run, and its calls and data reads
//! per run.  Only the link sees every unit, so only here can those join
//! into one call graph: runs start at one for `main`, for a function whose
//! address is taken and for an external one no recorded code calls, and
//! flow along the calls.  A function's heat is its runs times its
//! statements, an object's the reads of it; layout fills the fast blocks
//! in order of heat per byte.  These are estimates from the source, not a
//! profile.

use std::collections::HashMap;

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
pub type Density = HashMap<(usize, usize), f64>;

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
        let mut at: HashMap<String, usize> = HashMap::new();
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
    let mut local: HashMap<(usize, &str), usize> = HashMap::new();
    let mut global: HashMap<&str, usize> = HashMap::new();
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
    let entry: Vec<f64> = funcs
        .iter()
        .enumerate()
        .map(|(i, f)| {
            let root = f.sym == "main." || f.addr_taken || (!f.is_static && !called[i]);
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

    // Each auto section's heat.  A read of an object the reading unit
    // does not define is of another unit's global: it goes to the unit
    // whose section carries that name.
    let mut sections: HashMap<(usize, &str), usize> = HashMap::new();
    let mut owner: HashMap<&str, usize> = HashMap::new();
    for (obj_idx, obj) in objects.iter().enumerate() {
        for (sec_idx, name) in obj.section_names.iter().enumerate() {
            if AUTO_PREFIXES.iter().any(|p| name.starts_with(p)) {
                sections.insert((obj_idx, name.as_str()), sec_idx);
                owner.entry(name.as_str()).or_insert(obj_idx);
            }
        }
    }
    let mut heat: HashMap<(usize, usize), f64> = HashMap::new();
    let mut credit = |obj: usize, name: &str, v: f64| {
        let at = sections
            .get(&(obj, name))
            .map(|&s| (obj, s))
            .or_else(|| owner.get(name).and_then(|&o| sections.get(&(o, name)).map(|&s| (o, s))));
        if let Some(k) = at {
            let e = heat.entry(k).or_insert(0.0);
            *e = (*e + v).min(RUNS_CAP);
        }
    };
    for (i, f) in funcs.iter().enumerate() {
        credit(f.obj, &format!("{}{}", AUTO_PREFIXES[0], f.sym), runs[i] * f.work);
        for (sym, n) in &f.uses {
            for prefix in &AUTO_PREFIXES[1..] {
                credit(f.obj, &format!("{prefix}{sym}"), runs[i] * n);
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

/// The text of an object's `.sel_place`, packed four bytes a word and
/// ended by a zero byte.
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
        let shdr = |sh_type: u32, sh_offset: u32, sh_size: u32| selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type,
            sh_flags: 0,
            sh_addr: 0,
            sh_offset,
            sh_size,
            sh_link: 0,
            sh_info: 0,
            sh_addralign: 0,
            sh_entsize: 0,
        };
        let mut data = facts.as_bytes().to_vec();
        data.push(0);
        let mut hdrs = vec![shdr(0, 0, 0), shdr(selelf::elf::SHT_PROGBITS, 0, data.len() as u32)];
        let mut names = vec![String::new(), PLACE_FACTS.to_string()];
        for (name, size) in sections {
            hdrs.push(shdr(selelf::elf::SHT_PROGBITS, 0, *size));
            names.push((*name).to_string());
        }
        InputObject { path: path.into(), data, sections: hdrs, section_names: names, endian: selelf::elf::Endian::Little }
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

    /// A static in one unit is not the function of the same name in
    /// another.
    #[test]
    fn statics_resolve_within_their_unit() {
        let a = obj("a.doj", &[("seg_auto_swco.h.", 8)], "fn h. 1 1 0\nfn fa. 1 0 0\ncall fa. h. 10\n");
        let b = obj("b.doj", &[("seg_auto_swco.h.", 8)], "fn h. 1 1 0\nfn fb. 1 0 0\ncall fb. h. 3\n");
        let d = densities(&[a, b]);
        assert_eq!(d[&(0, 2)], 10.0 / 8.0);
        assert_eq!(d[&(1, 2)], 3.0 / 8.0);
    }
}
