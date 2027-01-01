// SPDX-License-Identifier: GPL-3.0
// layout.rs --- Section placement into memory segments
// Copyright (c) 2026 Jakob Kastelic

use std::collections::BTreeMap;

use selelf::attributes::MemKind as SecKind;
use selelf::elf::{Elf32Shdr, SHF_ALLOC, SHF_EXECINSTR, SHT_NOBITS, SHT_PROGBITS};
use selelf::memmap::CodeKind;

use crate::error::{Error, Result};
use crate::gc::LiveSections;
use crate::ldf_ast::{Ldf, MemorySegment, OutputSection, SectionQualifier};
use crate::place::{Density, Pinned};
use crate::resolve::InputObject;

/// Convert a byte-addressed RAM location that holds SW/VISA code into
/// the short-word address the core fetches it at, as relocations and
/// ELF section headers give it (selelf memmap.rs, CODE_SPACE): in L1
/// half the byte address, in L2 from the executable alias at 0x00b80000
/// for the bytes from 0x20000000.  Bytes no VISA fetch address reaches
/// keep half their address; `check_code_spaces` refuses code placed
/// there.
pub(crate) fn sw_pm_address(byte_addr: u32) -> u32 {
    selelf::memmap::byte_to_code(CodeKind::Visa, byte_addr).unwrap_or(byte_addr / 2)
}

/// A section that has been placed at a final address.
#[derive(Debug, Clone)]
pub struct PlacedSection {
    pub output_name: String,
    pub object_idx: usize,
    pub input_section_idx: usize,
    /// Where it starts, in its memory's address units.
    pub address: u32,
    /// Its bytes in the executable (`data`'s length, or what it would be
    /// for a NOBITS section).
    pub size: u32,
    pub data: Vec<u8>,
    pub is_nobits: bool,
    pub qualifier: SectionQualifier,
    pub target_memory: String,
    /// The address units of its memory it takes.
    pub units: u32,
    /// The executable's bytes for one address unit of its memory: 1 in
    /// byte memory, 2 for 16-bit, 5 for 32-bit (a normal word is kept as
    /// 40 bits, the low eight zero), 6 for 48-bit and 8 for 64-bit.
    pub unit_bytes: u32,
    /// How a word-addressed data section was laid out; `None` for the
    /// others.
    pub word: Option<WordData>,
    /// Its output section's `FILL` value, for the gap before it.
    pub fill: Option<u32>,
}

/// A word-addressed data section as placed: what its words' addresses
/// are and how each is stored.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct WordData {
    /// The address of its word 0 as code reaches it: the normal-word
    /// address in byte memory, else the address in its memory's units.
    /// Symbol values and relocation offsets in it count words from here.
    pub base: u32,
    /// The bytes each word takes in `data`.
    pub bytes: u32,
    /// Whether a word is stored least significant byte first (four bytes
    /// in byte memory, as the memory holds it) or most significant first
    /// (40 or 48 bits in a word-wide memory, as the executable keeps it).
    pub le: bool,
}

/// An address as code names it: what a symbol's value and a relocation's
/// field hold, in the space code reaches the place through (the
/// executable alias of L2 short-word code, a word address in
/// word-addressed data).  `PlacedSection::address` is where the bytes
/// lie, which is not always it; a relocation takes both its site and its
/// target as a `SymAddr`, so the two can only come from the same rule
/// (`symbol_address`) or be a value that is no place (`absolute`).
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub struct SymAddr(u32);

impl SymAddr {
    /// A value that names no placed section: an absolute symbol, a
    /// relocation expression's result.
    pub fn absolute(v: u32) -> Self {
        Self(v)
    }

    pub fn get(self) -> u32 {
        self.0
    }
}

impl PlacedSection {
    /// The address a symbol `st_value` into this section names: a
    /// short-word address in SW code (`sw_pm_address` of the byte its
    /// unit names, in byte or 16-bit memory), a word address
    /// in a word-addressed data section, else the memory's own address.
    pub fn symbol_address(&self, st_value: u32) -> SymAddr {
        if let Some(w) = self.word {
            return SymAddr(w.base.wrapping_add(st_value));
        }
        SymAddr(match self.qualifier {
            SectionQualifier::Sw => sw_pm_address(self.address * self.unit_bytes) + st_value,
            _ => self.address + st_value,
        })
    }
}

/// What a resolved symbol names: its address, and the index in `placed`
/// of the section it is in (`None` for an absolute value, `SHN_ABS`);
/// `None` when its section was not placed.  The one rule for a symbol's
/// value, for relocations, the image's symbol table, the map and the
/// entry point alike.
pub fn symbol_value(
    placed: &[PlacedSection],
    index: &PlacedIndex,
    sym: &crate::resolve::ResolvedSymbol,
) -> Option<(SymAddr, Option<usize>)> {
    if sym.section_idx == crate::resolve::SHN_ABS {
        return Some((SymAddr::absolute(sym.value), None));
    }
    index
        .get(sym.object_idx, sym.section_idx as usize)
        .map(|i| (placed[i].symbol_address(sym.value), Some(i)))
}

/// Where each input section was placed: (object, its section index) to
/// the index in `placed` (the first, were one placed twice).  Every
/// symbol and relocation asks it; a scan of `placed` for each made a
/// link quadratic in its sections (80 000 took a minute).
pub struct PlacedIndex(BTreeMap<(usize, usize), usize>);

impl PlacedIndex {
    pub fn new(placed: &[PlacedSection]) -> Self {
        let mut map = BTreeMap::new();
        for (i, ps) in placed.iter().enumerate() {
            map.entry((ps.object_idx, ps.input_section_idx)).or_insert(i);
        }
        PlacedIndex(map)
    }

    pub fn get(&self, object_idx: usize, section_idx: usize) -> Option<usize> {
        self.0.get(&(object_idx, section_idx)).copied()
    }
}

/// The executable's bytes for one address unit of a memory whose units
/// are `stride` bytes wide (`byte_stride_for_width`): a normal word
/// keeps 40 bits, as the loader reads it.
pub(crate) fn unit_bytes_for_stride(stride: u32) -> u32 {
    if stride == 4 {
        5
    } else {
        stride.max(1)
    }
}

/// How a word-addressed data section of `kind` goes into memory whose
/// units are `stride` bytes wide: the bytes each word takes in the
/// executable, whether least significant first, and the address units
/// a word takes.  A normal word is four bytes of byte memory, one unit
/// of 32-bit or 48-bit memory; 16-bit and 64-bit memory take none.
fn word_layout(kind: SecKind, stride: u32) -> Option<(u32, bool, u32)> {
    kind.word_bytes()?;
    match stride {
        1 => Some((4, true, 4)),
        4 => Some((5, false, 1)),
        6 => Some((6, false, 1)),
        _ => None,
    }
}

/// A word-addressed section's words, `in_bytes` each, most significant
/// first, as `out_bytes` bytes each: the top 32 bits least significant
/// first in byte memory (the low 8 of a 40-bit word and 16 of a 48-bit
/// one dropped, as a normal word holds 32), else most significant first,
/// cut or padded with zeros on the right (a 40-bit value sits in a
/// 48-bit word's top 40 bits).
pub(crate) fn convert_words(raw: &[u8], in_bytes: usize, out_bytes: u32, le: bool) -> Vec<u8> {
    let out_bytes = out_bytes as usize;
    let mut out = Vec::with_capacity(raw.len() / in_bytes * out_bytes);
    for w in raw.chunks_exact(in_bytes) {
        if le {
            out.extend(w[..4].iter().rev());
        } else {
            out.extend((0..out_bytes).map(|i| w.get(i).copied().unwrap_or(0)));
        }
    }
    out
}

/// What section `sec` of `kind` takes in memory of unit `stride` under an
/// output section of qualifier `qual`: its size in the cursor's byte
/// count (units times `stride`, `allocate` divides back), its alignment
/// in units, and its word layout.  Every input goes only where its
/// addresses mean what they say: code (SHF_EXECINSTR) only into a code
/// output section and data only into a data one; VISA code (SW) only
/// into byte or 16-bit memory, whose bytes have short-word addresses,
/// and on a parcel boundary; 48-bit code (PM) only into 48-bit memory,
/// whose units are its instructions.
fn footprint(
    sec: &Elf32Shdr,
    kind: SecKind,
    stride: u32,
    qual: SectionQualifier,
) -> std::result::Result<(u32, u32, Option<(u32, bool, u32)>), String> {
    let code = matches!(qual, SectionQualifier::Sw | SectionQualifier::Pm);
    let exec = sec.sh_flags & SHF_EXECINSTR != 0;
    if code && !exec && kind.word_bytes().is_none() {
        return Err("data cannot go into a code section: its symbols would be code addresses".into());
    }
    if !code && exec {
        return Err("code cannot go into a data section: its symbols would be data addresses".into());
    }
    match qual {
        SectionQualifier::Sw if stride > 2 => {
            return Err(format!("VISA code cannot go into {}-bit memory: it runs at short-word addresses", stride * 8));
        }
        SectionQualifier::Pm if stride != 6 => {
            return Err(format!("48-bit code cannot go into {}-bit memory: it runs at 48-bit addresses", stride * 8));
        }
        _ => {}
    }
    let Some(in_bytes) = kind.word_bytes() else {
        if stride != 1 && !code {
            return Err(format!(
                "byte-addressed data cannot go into {}-bit memory: its offsets count bytes",
                stride * 8
            ));
        }
        // Code in byte memory takes whole 32-bit words; in word memory
        // (48-bit ISA code) it is whole words of the memory already, and
        // rounding its bytes up to four took a word more than it holds.
        let bytes = if code && stride == 1 { (sec.sh_size + 3) & !3 } else { sec.sh_size };
        // Its alignment counts its own addresses, those its symbols
        // count: 48-bit code's are instructions, the units of the 48-bit
        // memory it goes to; byte data's are bytes; VISA code's are
        // 16-bit parcels, two bytes of byte memory or one unit of 16-bit
        // memory, and it starts on one.
        let align = match qual {
            SectionQualifier::Sw => sec.sh_addralign.max(1).saturating_mul(2) / stride,
            _ => sec.sh_addralign,
        };
        return Ok((bytes, align, None));
    };
    if code {
        return Err("word-addressed data cannot go into a code section".into());
    }
    let Some(wl) = word_layout(kind, stride) else {
        return Err(format!("word-addressed data cannot go into {}-bit memory", stride * 8));
    };
    let words = sec.sh_size / in_bytes as u32;
    // Its alignment counts words; in byte memory a word is four units.
    let align = sec.sh_addralign.max(1) * if stride == 1 { 4 } else { 1 };
    Ok((words * wl.2 * stride, align, Some(wl)))
}

/// The result of laying out all sections.
#[derive(Debug)]
pub struct Layout {
    pub placed: Vec<PlacedSection>,
    pub entry_address: Option<u32>,
    /// Memory region name -> (start, end) in byte addresses. End is
    /// inclusive of the last usable byte. Populated from the LDF
    /// MEMORY block; makes region endpoints available to the script
    /// expression evaluator for symbols like `mem_heap` and
    /// `MEMORY_START(...)`.
    pub memory_regions: std::collections::BTreeMap<String, (u32, u32)>,
    /// The names of the description's output sections, empty or not.
    pub output_sections: std::collections::BTreeSet<String>,
    /// Reserve name -> (start byte address, length in bytes). A
    /// `RESERVE` inside an output section carves out a fixed block at
    /// the high end of the free space in its target segment. A
    /// subsequent `RESERVE_EXPAND` (its length a minimum, a block of
    /// its own) grows the span to cover whatever space is still free
    /// after normal placement completes. The
    /// evaluator consults this map when a reserve's name or its
    /// length name appears in a constant expression.
    pub reserves: std::collections::BTreeMap<String, (u32, u32)>,
}

/// Tracks allocation position within a memory segment.
struct SegmentCursor {
    current: u32,
    /// Inclusive last unit address of the segment. `end` is the last
    /// usable unit, not a half-open limit; a section that ends
    /// exactly at `end + 1` (i.e. `aligned + size_units == end + 1`)
    /// still fits.
    end: u32,
    /// Segment name, used in overflow error messages.
    name: String,
    /// Bytes per addressable unit inside this segment. SHARC memory
    /// segments with `WIDTH(48)` (program memory) address 48-bit
    /// instructions; the ELF section data for that segment is six
    /// bytes per unit. `WIDTH(32)` data segments store one
    /// 32-bit word per unit (four bytes per unit). `WIDTH(8)` byte
    /// segments address individual bytes. An input section's
    /// `sh_size` comes from ELF in bytes, so the allocator converts
    /// it to unit count before comparing to `START`/`END`, which are
    /// in unit addresses.
    byte_stride: u32,
}

impl SegmentCursor {
    fn new(seg: &MemorySegment) -> Self {
        Self {
            current: seg.start,
            end: seg.end,
            name: seg.name.clone(),
            byte_stride: byte_stride_for_width(seg.width),
        }
    }

    /// Room for `size_bytes` at `align`, the last `held` units of the
    /// segment left free.
    fn allocate(&mut self, size_bytes: u32, align: u32, held: u32, section_name: &str) -> Result<u32> {
        let effective_align = if align == 0 { 1 } else { align };
        let aligned = (self.current + effective_align - 1) & !(effective_align - 1);
        // Convert the byte size into unit count (words for PM,
        // dwords for DM, bytes for BW). Round up so that a
        // partially-filled final unit is still counted.
        let size_units = size_bytes.div_ceil(self.byte_stride.max(1));
        // The segment spans `[start, end]` inclusive in unit
        // addresses. The section occupies `[aligned, aligned +
        // size_units - 1]`, so the first unit past the section is
        // `aligned + size_units`. That value must be no greater
        // than `end + 1` for the section to fit. A section that
        // does not fit is a hard error: the caller gets a precise
        // message naming the section, the target segment, the
        // requested unit count, and the number of units still
        // available from the current cursor.
        let end_exclusive = self.end.saturating_add(1).saturating_sub(held).max(self.current);
        if aligned > end_exclusive || size_units > end_exclusive - aligned {
            let remaining = end_exclusive.saturating_sub(aligned);
            return Err(Error::LayoutOverflow {
                section: section_name.to_string(),
                segment: self.name.clone(),
                requested: size_units,
                remaining,
            });
        }
        self.current = aligned + size_units;
        Ok(aligned)
    }
}

/// Translate a memory segment `WIDTH(n)` declaration to the number of
/// bytes that occupy one addressable unit of that segment in the
/// corresponding ELF section data. Unknown widths fall back to 1 so
/// the allocator remains usable on unusual memory definitions.
pub(crate) fn byte_stride_for_width(width: u32) -> u32 {
    match width {
        0..=8 => 1,
        9..=16 => 2,
        17..=32 => 4,
        33..=48 => 6,
        49..=64 => 8,
        _ => 1,
    }
}

/// Perform section layout according to the LDF.
///
/// `live_sections` is the result of the preceding GC pass. Any
/// `(object, section)` pair not marked live is silently skipped by
/// both the placement loop and the orphan sweep: a dead section is
/// not an error, it is simply not emitted. A live section that no
/// LDF rule claims is still the `OrphanSection` error path.
/// Whether an LDF input-section name matches a section: exactly, or by
/// prefix when it ends in `*` (`seg_auto_swco.*`).
pub fn section_matches(pattern: &str, name: &str) -> bool {
    pattern.strip_suffix('*').map_or(pattern == name, |p| name.starts_with(p))
}

pub fn layout(
    ldf: &Ldf,
    objects: &[InputObject],
    variables: &BTreeMap<String, Vec<String>>,
    live_sections: &LiveSections,
) -> Result<Layout> {
    layout_by_heat(ldf, objects, variables, live_sections, &Density::new(), &Pinned::new())
}

/// The layout, with the sections a wildcard rule matches placed in order
/// of `density` (heat per byte, `place.rs`), so the fast blocks go to what
/// is used most.
pub fn layout_by_heat(
    ldf: &Ldf,
    objects: &[InputObject],
    variables: &BTreeMap<String, Vec<String>>,
    live_sections: &LiveSections,
    density: &Density,
    pinned: &Pinned,
) -> Result<Layout> {
    let mut placed = Vec::new();

    // Build segment cursors
    let mut cursors: BTreeMap<String, SegmentCursor> = BTreeMap::new();
    for seg in &ldf.memory {
        cursors.insert(seg.name.clone(), SegmentCursor::new(seg));
    }

    // Memory region byte-address map. Converts the segment's unit
    // addresses into byte addresses suitable for the script
    // evaluator. A `WIDTH(48)` PM segment with `START(0x00090000)`
    // yields byte range `0x00090000*6 ... 0x000900a7*6 + 5`; the
    // conversion keeps the start unchanged so addresses resolved by
    // relocation and addresses seen by host tools line up without
    // extra translation. End is inclusive.
    let mut memory_regions: BTreeMap<String, (u32, u32)> = BTreeMap::new();
    for seg in &ldf.memory {
        memory_regions.insert(seg.name.clone(), (seg.start, seg.end));
    }

    // Track which (object_idx, section_idx) pairs have already been
    // placed by an earlier output-section rule. Placement is
    // winner-takes-all: the first LDF output-section rule to claim
    // an input section gets to own it, and every later rule ignores
    // that section. Without this, a wildcarded `$OBJS_LIBS(seg_pmco)`
    // spec placed in several output sections would duplicate every
    // library member's `seg_pmco` into each of them, overflowing the
    // destination memory segments.  Each maps to its index in `placed`.
    let mut claimed: BTreeMap<(usize, usize), usize> = BTreeMap::new();

    // Reserve allocations. Keyed by reserve base name; the value is a
    // mutable (start, length) pair in byte units. Each entry is
    // initialized when the first `RESERVE(name, ...)` directive fires
    // and may be grown by a later `RESERVE_EXPAND(name, ...)`.
    let mut reserves: BTreeMap<String, (u32, u32)> = BTreeMap::new();
    // Reserve name -> the memory its first directive reserved in.
    let mut reserve_targets: BTreeMap<String, String> = BTreeMap::new();

    // Process each processor's sections
    for proc in &ldf.processors {
        for (at, out_sec) in proc.sections.iter().enumerate() {
            // Allocate the reserve (if any) for this output section
            // before claiming input sections. RESERVE grabs space at
            // the current cursor position; RESERVE_EXPAND grows the
            // existing reservation to absorb whatever space remains
            // in the same target segment.
            if let Some(r) = &out_sec.reserve {
                allocate_reserve(r, &out_sec.target_memory, &mut cursors, &mut reserves, &mut reserve_targets)?;
            }
            place_output_section(
                out_sec,
                &proc.sections[at + 1..],
                objects,
                variables,
                &mut cursors,
                &mut placed,
                &mut claimed,
                live_sections,
                density,
                pinned,
            )?;
        }
    }

    // Second pass: handle `RESERVE_EXPAND` directives. A plain
    // RESERVE carved out a fixed chunk of its target segment above.
    // An expanding reserve also wants to soak up whatever space is
    // still free in the same segment after every placement and
    // every later plain RESERVE has run. Expanding happens here,
    // after the full placement loop, so that the reserve learns the
    // true remaining capacity.
    for proc in &ldf.processors {
        for out_sec in &proc.sections {
            let Some(r) = &out_sec.reserve else { continue };
            if !r.expand || r.name.is_empty() {
                continue;
            }
            let Some(entry) = reserves.get_mut(&r.name) else {
                continue;
            };
            let Some(cur) = cursors.get_mut(&out_sec.target_memory) else {
                continue;
            };
            // High-end placement: the reserve starts at some address
            // near the top of its target segment and the unclaimed
            // free tail sits *below* it, between `cur.current` and
            // the reserve's current start. Grow the reserve downward
            // by moving its base to `cur.current` and expanding the
            // length to cover everything from there to the original
            // top of the reserve.
            let stride = cur.byte_stride.max(1);
            let cur_byte = cur.current.saturating_mul(stride);
            let original_end_byte = entry.0 + entry.1;
            if cur_byte < original_end_byte {
                entry.0 = cur_byte;
                entry.1 = original_end_byte - cur_byte;
            }
            // Mark the segment fully consumed: any later sections
            // targeting it would now overlap the expanded reserve.
            cur.current = cur.end.saturating_add(1);
        }
    }

    // Orphan detection: any *live* PROGBITS / NOBITS input section
    // that carries non-trivial content but was never claimed by an
    // LDF output rule is a hard link failure. A section that is
    // dead under garbage collection is not an orphan; it was
    // already silently dropped above by the `is_live` check in
    // `place_output_section`, which never attempted to place it in
    // the first place. Live-but-unplaced still fires: that means
    // the LDF has no rule for a section the code graph actually
    // needs, which is a real LDF gap.
    for (obj_idx, obj) in objects.iter().enumerate() {
        for (sec_idx, sec_name) in obj.section_names.iter().enumerate() {
            if claimed.contains_key(&(obj_idx, sec_idx)) {
                continue;
            }
            if !live_sections.is_live(obj_idx, sec_idx) {
                continue;
            }
            if sec_name == crate::place::PLACE_FACTS {
                continue;
            }
            let sec = &obj.sections[sec_idx];
            let is_nobits = sec.sh_type == SHT_NOBITS;
            if sec.sh_type != SHT_PROGBITS && !is_nobits {
                continue;
            }
            if sec.sh_size == 0 {
                continue;
            }
            // A section without SHF_ALLOC (another toolchain's debug
            // sections) takes no memory and is not in the image: no LDF
            // rule is to claim it.  It used to stop the link as an
            // orphan.
            if sec.sh_flags & SHF_ALLOC == 0 {
                continue;
            }
            return Err(Error::OrphanSection {
                section: sec_name.clone(),
                object: obj.path.clone(),
            });
        }
    }

    check_code_spaces(&placed, objects)?;

    Ok(Layout {
        placed,
        entry_address: None,
        output_sections: ldf.processors.iter().flat_map(|p| p.sections.iter().map(|o| o.name.clone())).collect(),
        memory_regions,
        reserves,
    })
}

/// Refuse code placed where the core does not fetch it as the code it
/// is: every VISA (SW) section's first and last parcel, and every 48-bit
/// (PM) section's first and last instruction, must lie in one fetch
/// space of that kind (selelf memmap.rs, CODE_SPACE).  The loader and
/// the simulator tell the two kinds apart by that table alone, so code
/// outside it, or in the other kind's space, would be read wrongly.
fn check_code_spaces(placed: &[PlacedSection], objects: &[InputObject]) -> Result<()> {
    for ps in placed {
        let kind = match ps.qualifier {
            SectionQualifier::Sw => CodeKind::Visa,
            SectionQualifier::Pm => CodeKind::Isa,
            _ => continue,
        };
        let bytes = ps.units * ps.unit_bytes;
        if bytes == 0 {
            continue;
        }
        let first = ps.symbol_address(0).get();
        let last = first + (bytes - 1) / kind.unit_bytes();
        let at = |a: u32| selelf::memmap::code_to_byte(a).filter(|&(k, _)| k == kind).map(|(_, b)| b);
        let fits = match (at(first), at(last)) {
            (Some(b0), Some(b1)) => b1 - b0 == (last - first) * kind.unit_bytes(),
            _ => false,
        };
        if !fits {
            let obj = &objects[ps.object_idx];
            let what = match kind {
                CodeKind::Visa => "VISA code",
                CodeKind::Isa => "48-bit code",
            };
            return Err(Error::Parse(format!(
                "section `{}` of {} in output section `{}` (memory `{}`): {what} at 0x{first:08x} to \
                 0x{last:08x}, where the core does not fetch {what}",
                obj.section_names[ps.input_section_idx], obj.path, ps.output_name, ps.target_memory
            )));
        }
    }
    Ok(())
}

/// Allocate a RESERVE directive inside an output section. The
/// reserve's initial length comes from the LDF (which is zero for
/// RESERVE_EXPAND, which will be grown to fill in the post-pass);
/// its alignment is also specified. The allocation advances the
/// target cursor so subsequent input-section placements do not
/// overlap the reservation. A zero-name reserve is ignored.
fn allocate_reserve(
    r: &crate::ldf_ast::Reserve,
    target: &str,
    cursors: &mut BTreeMap<String, SegmentCursor>,
    reserves: &mut BTreeMap<String, (u32, u32)>,
    reserve_targets: &mut BTreeMap<String, String>,
) -> Result<()> {
    if r.name.is_empty() || target.is_empty() {
        return Ok(());
    }
    let cursor = cursors.get_mut(target).ok_or_else(|| {
        Error::Parse(format!(
            "reserve `{}` targets unknown memory `{}`",
            r.name, target
        ))
    })?;
    let align_bytes = if r.align == 0 { 1 } else { r.align };
    let stride = cursor.byte_stride.max(1);
    // Alignment is expressed in bytes; convert to unit addresses
    // using the segment's byte stride. Rounding up ensures that a
    // sub-unit alignment value still produces a well-defined aligned
    // position. A zero result is bumped to one.
    let align_units = align_bytes.div_ceil(stride).max(1);
    let length_units = r.length.div_ceil(stride);
    // SHARC+ stacks live in a `RESERVE(...)` block, and startup.s
    // expects `ldf_stack_space` to be the HIGH end of that region:
    // `I7 = ldf_stack_space; B7 = I7; L7 = ldf_stack_length;` sets
    // up a circular-buffer stack that wraps from B7 to B7+L7-1, so
    // the first push writes at the top word of the buffer. RESERVE
    // is anchored at the high end of its target memory; a
    // low-end placement leaves the wrap pointing into bytes outside
    // the reserved range and the first push corrupts whatever lives
    // immediately before the stack.
    //
    // Place the reserve at the highest address that still fits:
    // align the END point down to the aligned boundary, then
    // subtract the length. Zero-length reserves keep the cursor
    // untouched so the post-pass can size them.
    let aligned_unit;
    if length_units > 0 {
        let end_exclusive = cursor.end.saturating_add(1);
        if length_units > end_exclusive - cursor.current {
            let remaining = end_exclusive.saturating_sub(cursor.current);
            return Err(Error::LayoutOverflow {
                section: r.name.clone(),
                segment: cursor.name.clone(),
                requested: length_units,
                remaining,
            });
        }
        let raw_start = end_exclusive - length_units;
        aligned_unit = raw_start & !(align_units - 1);
        // No room for both the alignment-induced gap and the reserve
        // itself: fall back to low-end placement so the link does
        // not silently truncate.
        if aligned_unit < cursor.current {
            // What it takes is its length and the gap its alignment
            // leaves above it.
            let remaining = end_exclusive.saturating_sub(cursor.current);
            return Err(Error::LayoutOverflow {
                section: r.name.clone(),
                segment: cursor.name.clone(),
                requested: end_exclusive - aligned_unit,
                remaining,
            });
        }
        cursor.end = aligned_unit.saturating_sub(1);
    } else {
        aligned_unit = (cursor.current + align_units - 1) & !(align_units - 1);
        cursor.current = aligned_unit;
    }
    let start_byte = aligned_unit.saturating_mul(stride);
    // Record or merge the reserve entry.  A second directive with the
    // same name (RESERVE_EXPAND after RESERVE, its length a minimum)
    // took its own block just below the first, so the reserve becomes
    // the span of both blocks; a zero-length one adds nothing (the
    // post-pass sizes it).  Both must lie in one memory, or the span
    // would cover whatever lies between.
    match reserve_targets.get(&r.name) {
        Some(first) if first != target => {
            return Err(Error::Parse(format!(
                "reserve `{}` in memory `{}` was first reserved in memory `{}`",
                r.name, target, first
            )));
        }
        Some(_) => {}
        None => {
            reserve_targets.insert(r.name.clone(), target.to_string());
        }
    }
    let end_byte = start_byte.saturating_add(r.length);
    match reserves.entry(r.name.clone()) {
        std::collections::btree_map::Entry::Occupied(mut e) => {
            if r.length > 0 {
                let (s0, l0) = *e.get();
                let start = s0.min(start_byte);
                let end = s0.saturating_add(l0).max(end_byte);
                *e.get_mut() = (start, end - start);
            }
        }
        std::collections::btree_map::Entry::Vacant(e) => {
            e.insert((start_byte, r.length));
        }
    }
    Ok(())
}

/// Whether an output section after this one also names input section
/// `sec_name` of the object at `path`: one that does not fit here is then
/// left for it.
/// What a code section's function pays a run in each memory: its pinned
/// accesses (`place::pinned`), the stack's in its block, the data's where
/// an earlier rule put it.
fn costs_by_memory(
    reads: &BTreeMap<crate::place::Target, f64>,
    placed: &[PlacedSection],
    claimed: &BTreeMap<(usize, usize), usize>,
) -> BTreeMap<String, f64> {
    let mut cost: BTreeMap<String, f64> = BTreeMap::new();
    for (t, n) in reads {
        let mem = match t {
            crate::place::Target::Stack => Some(crate::place::STACK_MEMORY.to_string()),
            crate::place::Target::Data(o, sct) => claimed.get(&(*o, *sct)).map(|&i| placed[i].target_memory.clone()),
        };
        if let Some(m) = mem {
            *cost.entry(m).or_insert(0.0) += n;
        }
    }
    cost
}

/// The memories of the later rules that name an input.
fn later_memories(later: &[OutputSection], path: &str, sec_name: &str, variables: &BTreeMap<String, Vec<String>>) -> Vec<String> {
    later
        .iter()
        .filter(|o| {
            o.input_sections.iter().any(|spec| {
                spec.sections.iter().any(|s| section_matches(s, sec_name))
                    && object_matches(path, &resolve_object_refs(&spec.objects, variables))
            })
        })
        .map(|o| o.target_memory.clone())
        .collect()
}

fn named_later(later: &[OutputSection], path: &str, sec_name: &str, variables: &BTreeMap<String, Vec<String>>) -> bool {
    later.iter().any(|o| {
        o.input_sections.iter().any(|spec| {
            spec.sections.iter().any(|s| section_matches(s, sec_name))
                && object_matches(path, &resolve_object_refs(&spec.objects, variables))
        })
    })
}

/// The units that later rules naming their inputs outright (no
/// wildcard) will take in `memory`: each live input they match that no
/// rule has claimed yet, with its worst-case alignment padding, keyed by
/// (object, section), and whether a rule after that one names it too,
/// so that it can spill.  An input an earlier one of those rules names
/// for another memory is held there, not here: it comes here only if
/// it does not fit there (FIXED_CODE in libsel's link.ldf, held here
/// for block 2's rule, would otherwise take its room from every rule
/// before its fallbacks in blocks 0 and 1 and in L2).
fn held_for_later(
    later: &[OutputSection],
    memory: &str,
    objects: &[InputObject],
    variables: &BTreeMap<String, Vec<String>>,
    claimed: &BTreeMap<(usize, usize), usize>,
    live_sections: &LiveSections,
    stride: u32,
) -> Vec<((usize, usize), u32, bool)> {
    let mut held = Vec::new();
    let mut seen = std::collections::BTreeSet::new();
    for (i, o) in later.iter().enumerate().filter(|(_, o)| o.target_memory == memory) {
        for spec in o.input_sections.iter().filter(|s| !s.sections.iter().any(|p| p.contains('*'))) {
            let refs = resolve_object_refs(&spec.objects, variables);
            for (oi, obj) in objects.iter().enumerate() {
                if !object_matches(&obj.path, &refs) {
                    continue;
                }
                for (si, name) in obj.section_names.iter().enumerate() {
                    let sec = &obj.sections[si];
                    if !spec.sections.iter().any(|p| section_matches(p, name))
                        || claimed.contains_key(&(oi, si))
                        || !live_sections.is_live(oi, si)
                        || (sec.sh_type != SHT_PROGBITS && sec.sh_type != SHT_NOBITS)
                        || seen.contains(&(oi, si))
                        || later_memories(&later[..i], &obj.path, name, variables).iter().any(|m| m != memory)
                    {
                        continue;
                    }
                    let Ok((bytes, in_align, _)) = footprint(sec, obj.kind(si), stride, o.qualifier) else { continue };
                    let align = o.alignment.unwrap_or(1).max(in_align).max(1);
                    let can_spill = named_later(&later[i + 1..], &obj.path, name, variables);
                    seen.insert((oi, si));
                    held.push(((oi, si), bytes.div_ceil(stride.max(1)) + align - 1, can_spill));
                }
            }
        }
    }
    held
}

fn place_output_section(
    out_sec: &OutputSection,
    later: &[OutputSection],
    objects: &[InputObject],
    variables: &BTreeMap<String, Vec<String>>,
    cursors: &mut BTreeMap<String, SegmentCursor>,
    placed: &mut Vec<PlacedSection>,
    claimed: &mut BTreeMap<(usize, usize), usize>,
    live_sections: &LiveSections,
    density: &Density,
    pinned: &Pinned,
) -> Result<()> {
    // The bytes still free in each memory as this rule starts: a later
    // rule's memory takes code this one passes over only while it has
    // the room.
    let free: BTreeMap<String, u64> = cursors
        .iter()
        .map(|(n, c)| (n.clone(), u64::from((c.end + 1).saturating_sub(c.current)) * u64::from(c.byte_stride.max(1))))
        .collect();
    let cursor = cursors.get_mut(&out_sec.target_memory).ok_or_else(|| {
        Error::Parse(format!(
            "output section `{}` targets unknown memory `{}`",
            out_sec.name, out_sec.target_memory
        ))
    })?;

    // Apply section alignment if specified
    let sec_align = out_sec.alignment.unwrap_or(1);

    // What later rules place in this memory by name keeps its room: a
    // section placed here first, by heat or otherwise, must leave it.
    let held = held_for_later(
        later,
        &out_sec.target_memory,
        objects,
        variables,
        claimed,
        live_sections,
        cursor.byte_stride,
    );
    // The units held in all and for the inputs that cannot spill, and
    // each input's own (summing `held` again for each input placed made
    // a rule quadratic in its inputs).
    let held_all: u32 = held.iter().map(|(_, u, _)| u).sum();
    let held_fixed: u32 = held.iter().filter(|(_, _, can_spill)| !can_spill).map(|(_, u, _)| u).sum();
    let held_own: BTreeMap<(usize, usize), (u32, bool)> =
        held.iter().map(|&(k, u, can_spill)| (k, (u, can_spill))).collect();

    for input_spec in &out_sec.input_sections {
        // Resolve which objects this spec refers to
        let obj_refs = resolve_object_refs(&input_spec.objects, variables);

        // The matching sections, in object and section order; those a
        // wildcard matches go hottest first.
        let mut candidates: Vec<(usize, usize)> = Vec::new();
        for (obj_idx, obj) in objects.iter().enumerate() {
            if !object_matches(&obj.path, &obj_refs) {
                continue;
            }
            for (sec_idx, sec_name) in obj.section_names.iter().enumerate() {
                if input_spec.sections.iter().any(|p| section_matches(p, sec_name)) {
                    candidates.push((obj_idx, sec_idx));
                }
            }
        }
        if input_spec.sections.iter().any(|p| p.ends_with('*')) {
            let heat = |k: &(usize, usize)| density.get(k).copied().unwrap_or(0.0);
            candidates.sort_by(|a, b| heat(b).total_cmp(&heat(a)).then(a.cmp(b)));
        }

        for (obj_idx, sec_idx) in candidates {
            let obj = &objects[obj_idx];
            let sec_name = &obj.section_names[sec_idx];
            {
                // A given (object, section) pair is placed exactly
                // once, by the first output-section rule that claims
                // it. Subsequent rules that happen to match the same
                // (object, section) through a wildcard are skipped.
                if claimed.contains_key(&(obj_idx, sec_idx)) {
                    continue;
                }
                // Dead sections (unreachable from any GC root) are
                // silently skipped here. They neither consume space
                // in the target segment nor trigger the orphan
                // sweep; the section simply disappears from the
                // output.
                if !live_sections.is_live(obj_idx, sec_idx) {
                    continue;
                }
                // Code goes to a later rule naming it whose memory it pays
                // less in, if one does and still has the room for it: data
                // the source pinned in the block, or the stack, would take
                // the block from the fetch at every access (`place::pinned`).
                // Passed over for a block that is full, it would end in L2.
                // SELD_NO_PINNED=1: placed here.
                if let Some(reads) = pinned.get(&(obj_idx, sec_idx)).filter(|_| std::env::var_os("SELD_NO_PINNED").is_none()) {
                    // Where each target is: the stack's block, or where an
                    // earlier rule put the data (the LDF places data first).
                    let cost = costs_by_memory(reads, placed, claimed);
                    let here = cost.get(&out_sec.target_memory).copied().unwrap_or(0.0);
                    // Among the L1 blocks: L2 code costs far more than any conflict.
                    let l1 = |m: &String| m.starts_with("mem_l1_block");
                    let fits = |m: &String| free.get(m).is_some_and(|&f| f >= u64::from(obj.sections[sec_idx].sh_size));
                    if l1(&out_sec.target_memory)
                        && later_memories(later, &obj.path, sec_name, variables)
                            .iter()
                            .filter(|m| l1(m))
                            .any(|m| cost.get(m).copied().unwrap_or(0.0) < here && fits(m))
                    {
                        continue;
                    }
                }

                let sec = &obj.sections[sec_idx];
                let is_nobits = sec.sh_type == SHT_NOBITS;

                if sec.sh_type != SHT_PROGBITS && sec.sh_type != SHT_NOBITS {
                    continue;
                }

                let kind = obj.kind(sec_idx);
                let stride = cursor.byte_stride.max(1);
                let (alloc_size, input_align, word) = footprint(sec, kind, stride, out_sec.qualifier).map_err(|e| {
                    Error::Parse(format!(
                        "section `{sec_name}` of {} in output section `{}` (memory `{}`): {e}",
                        obj.path, out_sec.name, out_sec.target_memory
                    ))
                })?;
                let raw = if is_nobits {
                    Vec::new()
                } else {
                    let off = sec.sh_offset as usize;
                    let sz = sec.sh_size as usize;
                    if off + sz > obj.data.len() {
                        continue;
                    }
                    obj.data[off..off + sz].to_vec()
                };
                // A word-addressed section's words go in as the memory
                // holds them; any other section's bytes as they are.
                let (data, size) = match (word, kind.word_bytes()) {
                    (Some((out_b, le, _)), Some(in_b)) => {
                        let words = sec.sh_size / in_b as u32;
                        let data = if is_nobits { Vec::new() } else { convert_words(&raw, in_b, out_b, le) };
                        (data, words * out_b)
                    }
                    _ => (raw, sec.sh_size),
                };
                let effective_align = sec_align.max(input_align);
                // An input section that does not fit goes to the next
                // output section naming it, as a later rule for the same
                // input is the LDF's way of saying where the rest may
                // spill; with no such rule the overflow is an error.
                // A section with nowhere else to go may take the room
                // held for a later one that can spill.
                let held_units = |all: bool| {
                    let total = if all { held_all } else { held_fixed };
                    match held_own.get(&(obj_idx, sec_idx)) {
                        Some(&(units, can_spill)) if all || !can_spill => total - units,
                        _ => total,
                    }
                };
                let spills = named_later(later, &obj.path, sec_name, variables);
                let addr = match cursor.allocate(alloc_size, effective_align, held_units(true), &out_sec.name) {
                    Ok(addr) => addr,
                    // An overflow, the one error `allocate` makes.
                    Err(_) if spills => continue,
                    Err(_) => cursor.allocate(alloc_size, effective_align, held_units(false), &out_sec.name)?,
                };

                let word = match word {
                    Some((bytes, le, _)) => {
                        // In byte memory the code reaches the words
                        // through their normal-word addresses.
                        let base = if stride == 1 {
                            selelf::memmap::byte_to_nw(addr).ok_or_else(|| {
                                Error::Parse(format!(
                                    "section `{sec_name}` of {} holds normal words, but byte 0x{addr:08x} of memory `{}` has no normal-word address",
                                    obj.path, out_sec.target_memory
                                ))
                            })?
                        } else {
                            addr
                        };
                        Some(WordData { base, bytes, le })
                    }
                    None => None,
                };
                placed.push(PlacedSection {
                    output_name: out_sec.name.clone(),
                    object_idx: obj_idx,
                    input_section_idx: sec_idx,
                    address: addr,
                    size,
                    data,
                    is_nobits,
                    qualifier: out_sec.qualifier,
                    target_memory: out_sec.target_memory.clone(),
                    units: alloc_size.div_ceil(stride),
                    unit_bytes: unit_bytes_for_stride(stride),
                    word,
                    fill: out_sec.fill,
                });
                claimed.insert((obj_idx, sec_idx), placed.len() - 1);
            }
        }
    }

    Ok(())
}

/// Resolve a variable reference like `$OBJECTS` into a list of file paths/names.
fn resolve_object_refs(var_name: &str, variables: &BTreeMap<String, Vec<String>>) -> Vec<String> {
    resolve_object_refs_inner(var_name, variables, 0)
}

fn resolve_object_refs_inner(
    var_name: &str,
    variables: &BTreeMap<String, Vec<String>>,
    depth: usize,
) -> Vec<String> {
    if depth > 32 {
        return Vec::new();
    }
    if let Some(values) = variables.get(var_name) {
        let mut result = Vec::new();
        for v in values {
            if v.starts_with('$') {
                // Recursive variable reference
                result.extend(resolve_object_refs_inner(v, variables, depth + 1));
            } else {
                result.push(v.clone());
            }
        }
        result
    } else if var_name == "$COMMAND_LINE_OBJECTS" {
        // Special: matches all command-line objects
        vec!["*".to_string()]
    } else {
        vec![var_name.to_string()]
    }
}

/// Check if an object path matches any of the reference patterns.
/// The LDF refers to inputs by basename (e.g. `crt0.doj`), to
/// archives by basename (e.g. `libc.dlb`), and to the user-supplied
/// inputs via the `*` wildcard. A pulled archive member carries a
/// synthetic path of the form `<archive>(<member>)`, so a ref that
/// names the archive basename should match every pulled member.
fn object_matches(path: &str, refs: &[String]) -> bool {
    if refs.iter().any(|r| r == "*") {
        return true;
    }
    let basename = std::path::Path::new(path)
        .file_name()
        .and_then(|f| f.to_str())
        .unwrap_or(path);
    // Extract the archive portion of a synthetic member path: the
    // substring before the first `(`. `libc.dlb(foo.doj)` becomes
    // `libc.dlb`; a non-archive path returns the basename unchanged.
    let archive_stem: &str = match basename.find('(') {
        Some(idx) if basename.ends_with(')') => &basename[..idx],
        _ => basename,
    };
    refs.iter()
        .any(|r| r == path || r == basename || r == archive_stem)
}

#[cfg(test)]
mod tests {
    use super::*;
    use crate::ldf_ast::*;

    #[test]
    fn object_matches_wildcard() {
        assert!(object_matches("foo.doj", &["*".into()]));
    }

    #[test]
    fn object_matches_basename() {
        assert!(object_matches("/path/to/foo.doj", &["foo.doj".into()]));
    }

    #[test]
    fn object_matches_exact() {
        assert!(object_matches("foo.doj", &["foo.doj".into()]));
    }

    #[test]
    fn object_no_match() {
        assert!(!object_matches("foo.doj", &["bar.doj".into()]));
    }

    #[test]
    fn resolve_var_refs() {
        let mut vars = BTreeMap::new();
        vars.insert("$OBJS".to_string(), vec!["a.doj".into(), "b.doj".into()]);
        let refs = resolve_object_refs("$OBJS", &vars);
        assert_eq!(refs, vec!["a.doj", "b.doj"]);
    }

    #[test]
    fn resolve_command_line_objects() {
        let vars = BTreeMap::new();
        let refs = resolve_object_refs("$COMMAND_LINE_OBJECTS", &vars);
        assert_eq!(refs, vec!["*"]);
    }

    #[test]
    fn segment_cursor_basic() {
        // BW segment: byte stride is one, so 0x100 bytes advance the
        // cursor by 0x100 units.
        let seg = MemorySegment {
            name: "test".into(),
            seg_type: SegType::Bw,
            mem_kind: MemKind::Ram,
            start: 0x1000,
            end: 0x1FFF,
            width: 8,
        };
        let mut cursor = SegmentCursor::new(&seg);
        let addr = cursor.allocate(0x100, 1, 0, "sec").unwrap();
        assert_eq!(addr, 0x1000);
        let addr2 = cursor.allocate(0x100, 1, 0, "sec2").unwrap();
        assert_eq!(addr2, 0x1100);
    }

    #[test]
    fn segment_cursor_pm48_counts_units_not_bytes() {
        // PM segment with 48-bit instructions: 6 byte stride. A
        // 12-byte section consumes 2 units of the segment.
        let seg = MemorySegment {
            name: "pm".into(),
            seg_type: SegType::Pm,
            mem_kind: MemKind::Ram,
            start: 0x0090_0000,
            end: 0x0090_00a7,
            width: 48,
        };
        let mut cursor = SegmentCursor::new(&seg);
        let a = cursor.allocate(12, 1, 0, "first").unwrap();
        assert_eq!(a, 0x0090_0000);
        let b = cursor.allocate(6, 1, 0, "second").unwrap();
        assert_eq!(b, 0x0090_0002);
    }

    /// Code takes whole 32-bit words of byte memory, and in 48-bit
    /// memory exactly its instructions: nine ISA instructions are nine
    /// units, so they fit a nine-word memory.
    #[test]
    fn code_footprint_is_its_words() {
        let sec = Elf32Shdr {
            sh_name: 0,
            sh_type: SHT_PROGBITS,
            sh_flags: SHF_EXECINSTR,
            sh_addr: 0,
            sh_offset: 0,
            sh_size: 54,
            sh_link: 0,
            sh_info: 0,
            sh_addralign: 1,
            sh_entsize: 0,
        };
        let (bytes, _, _) = footprint(&sec, SecKind::Code, 6, SectionQualifier::Pm).unwrap();
        assert_eq!(bytes.div_ceil(6), 9);
        let sec = Elf32Shdr { sh_size: 6, ..sec };
        let (bytes, _, _) = footprint(&sec, SecKind::Code, 1, SectionQualifier::Sw).unwrap();
        assert_eq!(bytes, 8);
    }

    #[test]
    fn sw_pm_address_uses_adsp21569_l2_alias() {
        assert_eq!(sw_pm_address(0x0024_03f0), 0x0012_01f8);
        assert_eq!(sw_pm_address(0x2000_0000), 0x00b8_0000);
        assert_eq!(sw_pm_address(0x2000_12fc), 0x00b8_097e);
    }

    #[test]
    fn segment_cursor_alignment() {
        let seg = MemorySegment {
            name: "test".into(),
            seg_type: SegType::Dm,
            mem_kind: MemKind::Ram,
            start: 0x1000,
            end: 0x1FFF,
            width: 32,
        };
        let mut cursor = SegmentCursor::new(&seg);
        cursor.allocate(3, 1, 0, "sec").unwrap();
        // Next alloc with alignment 4. The DM segment has a 4-byte
        // stride, so 3 bytes round up to one unit (cursor=0x1001),
        // then align(4) lifts it to 0x1004.
        let addr = cursor.allocate(4, 4, 0, "sec2").unwrap();
        assert_eq!(addr, 0x1004);
    }

    /// Two objects' `seg_dmda`, 6 bytes each, against an 8-byte first
    /// segment: the second goes to the later rule naming the same input,
    /// and with no such rule the overflow stays an error.
    #[test]
    fn a_section_that_does_not_fit_spills_to_the_next_rule_naming_it() {
        let ldf = |spill: &str| {
            format!(
                "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
                 MEMORY {{ small {{ TYPE(BW RAM) START(0x1000) END(0x1007) WIDTH(8) }}\n\
                 big {{ TYPE(BW RAM) START(0x2000) END(0x2FFF) WIDTH(8) }} }}\n\
                 PROCESSOR p0 {{ OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS {{\n\
                 first BW {{ INPUT_SECTIONS( $OBJECTS(seg_dmda) ) }} > small\n{spill} }} }}\n"
            )
        };
        let shdr = |sh_type: u32, sh_size: u32| selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type,
            sh_flags: 0,
            sh_addr: 0,
            sh_offset: 0,
            sh_size,
            sh_link: 0,
            sh_info: 0,
            sh_addralign: 0,
            sh_entsize: 0,
        };
        let obj = |path: &str| InputObject {
            path: path.into(),
            data: vec![0; 6],
            sections: vec![shdr(0, 0), shdr(SHT_PROGBITS, 6)],
            section_names: vec![String::new(), "seg_dmda".into()],
            endian: selelf::elf::Endian::Little,
            kinds: Vec::new(),
        };
        let objects = vec![obj("a.doj"), obj("b.doj")];
        let live = LiveSections::all(&objects);
        let mut vars = BTreeMap::new();
        vars.insert("$OBJECTS".to_string(), vec!["*".to_string()]);
        let spilled = crate::ldf_parse::parse(&ldf("second BW { INPUT_SECTIONS( $OBJECTS(seg_dmda) ) } > big")).unwrap();
        let l = layout(&spilled, &objects, &vars, &live).unwrap();
        let at: Vec<(String, u32)> = l.placed.iter().map(|p| (p.output_name.clone(), p.address)).collect();
        assert_eq!(at, [("first".to_string(), 0x1000), ("second".to_string(), 0x2000)]);
        let alone = crate::ldf_parse::parse(&ldf("")).unwrap();
        assert!(matches!(
            layout(&alone, &objects, &vars, &live),
            Err(Error::LayoutOverflow { .. })
        ));
    }

    /// Code whose function reads the stack a lot passes block 0 over for
    /// block 1, where it pays less, while block 1 has the room; with
    /// block 1 full it stays in block 0 rather than fall through to L2.
    #[test]
    fn code_passes_a_block_over_only_for_one_with_room() {
        let ldf = |fill: u32| {
            format!(
                "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
                 MEMORY {{ mem_l1_block0 {{ TYPE(BW RAM) START(0x240000) END(0x24000F) WIDTH(8) }}\n\
                 mem_l1_block1 {{ TYPE(BW RAM) START(0x2C0000) END(0x2C000F) WIDTH(8) }}\n\
                 mem_l2 {{ TYPE(BW RAM) START(0x20000000) END(0x20000FFF) WIDTH(8) }} }}\n\
                 PROCESSOR p0 {{ OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS {{\n\
                 fill BW {{ RESERVE(f, f_len = {fill}, 1) }} > mem_l1_block1\n\
                 b0 SW {{ INPUT_SECTIONS( $OBJECTS(seg_auto_swco.*) ) }} > mem_l1_block0\n\
                 b1 SW {{ INPUT_SECTIONS( $OBJECTS(seg_auto_swco.*) ) }} > mem_l1_block1\n\
                 l2 SW {{ INPUT_SECTIONS( $OBJECTS(seg_auto_swco.*) ) }} > mem_l2 }} }}\n"
            )
        };
        let shdr = |sh_type: u32, sh_size: u32| selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type,
            sh_flags: if sh_type == SHT_PROGBITS { 6 } else { 0 },
            sh_addr: 0,
            sh_offset: 0,
            sh_size,
            sh_link: 0,
            sh_info: 0,
            sh_addralign: 0,
            sh_entsize: 0,
        };
        let objects = vec![InputObject {
            path: "a.doj".into(),
            data: vec![0; 8],
            sections: vec![shdr(0, 0), shdr(SHT_PROGBITS, 8)],
            section_names: vec![String::new(), "seg_auto_swco.f.".into()],
            endian: selelf::elf::Endian::Little,
            kinds: Vec::new(),
        }];
        let live = LiveSections::all(&objects);
        let mut vars = BTreeMap::new();
        vars.insert("$OBJECTS".to_string(), vec!["*".to_string()]);
        let mut pinned = Pinned::new();
        pinned.insert((0, 1), BTreeMap::from([(crate::place::Target::Stack, 10.0)]));
        let place = |fill: u32| {
            let l = crate::ldf_parse::parse(&ldf(fill)).unwrap();
            let l = layout_by_heat(&l, &objects, &vars, &live, &Density::new(), &pinned).unwrap();
            l.placed.iter().map(|p| p.output_name.clone()).collect::<Vec<_>>()
        };
        assert_eq!(place(4), ["b1"]);
        assert_eq!(place(12), ["b0"]);
    }

    /// Code goes only where the core fetches code of its kind (selelf
    /// memmap.rs, CODE_SPACE): VISA code in byte memory no short-word
    /// address reaches, or running past the end of the one it starts
    /// in, and 48-bit code at an address that holds VISA code, are
    /// refused; the same code at fetch addresses of its kind links.
    #[test]
    fn code_goes_only_where_the_core_fetches_its_kind() {
        let objects = vec![InputObject {
            path: "a.doj".into(),
            data: vec![0; 12],
            sections: vec![
                selelf::elf::Elf32Shdr {
                    sh_name: 0,
                    sh_type: 0,
                    sh_flags: 0,
                    sh_addr: 0,
                    sh_offset: 0,
                    sh_size: 0,
                    sh_link: 0,
                    sh_info: 0,
                    sh_addralign: 0,
                    sh_entsize: 0,
                },
                selelf::elf::Elf32Shdr {
                    sh_name: 0,
                    sh_type: SHT_PROGBITS,
                    sh_flags: 6,
                    sh_addr: 0,
                    sh_offset: 0,
                    sh_size: 12,
                    sh_link: 0,
                    sh_info: 0,
                    sh_addralign: 1,
                    sh_entsize: 0,
                },
            ],
            section_names: vec![String::new(), "seg_code".into()],
            endian: selelf::elf::Endian::Little,
            kinds: Vec::new(),
        }];
        let live = LiveSections::all(&objects);
        let mut vars = BTreeMap::new();
        vars.insert("$OBJECTS".to_string(), vec!["*".to_string()]);
        let place = |qual: &str, start: u32, end: u32, width: u32| {
            let text = format!(
                "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
                 MEMORY {{ m {{ TYPE(PM RAM) START(0x{start:x}) END(0x{end:x}) WIDTH({width}) }} }}\n\
                 PROCESSOR p0 {{ OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS {{\n\
                 c {qual} {{ INPUT_SECTIONS( $OBJECTS(seg_code) ) }} > m }} }}\n"
            );
            let l = crate::ldf_parse::parse(&text).unwrap();
            layout(&l, &objects, &vars, &live).map(|l| l.placed[0].symbol_address(0).get()).map_err(|e| e.to_string())
        };
        // L1 block 2's and L2's bytes, as short-word code.
        assert_eq!(place("SW", 0x30_0000, 0x30_00ff, 8), Ok(0x18_0000));
        assert_eq!(place("SW", 0x2000_0400, 0x2000_04ff, 8), Ok(0xb8_0200));
        // Between L1 blocks 0 and 1, and the last parcel past block 2.
        let e = place("SW", 0x28_0000, 0x28_00ff, 8).unwrap_err();
        assert!(e.contains("where the core does not fetch VISA code"), "{e}");
        assert!(place("SW", 0x31_fffa, 0x31_ffff, 8).is_err());
        assert!(place("SW", 0x31_fffa, 0x32_00ff, 8).is_err());
        // 48-bit code at block 0's 48-bit addresses, and at addresses of
        // short-word code.
        assert_eq!(place("PM", 0x9_0000, 0x9_00ff, 48), Ok(0x9_0000));
        let e = place("PM", 0x12_0000, 0x12_00ff, 48).unwrap_err();
        assert!(e.contains("where the core does not fetch 48-bit code"), "{e}");
    }

    /// Heat-placed `seg_auto_data.*` against a 12-byte segment that a later
    /// rule also puts a 6-byte `seg_late` in: the first 6-byte auto section
    /// fits beside it, the second spills, and `seg_late` still has room.
    #[test]
    fn a_wildcard_rule_leaves_room_for_a_later_named_section() {
        let text = "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
             MEMORY { small { TYPE(BW RAM) START(0x1000) END(0x100B) WIDTH(8) }\n\
             big { TYPE(BW RAM) START(0x2000) END(0x2FFF) WIDTH(8) } }\n\
             PROCESSOR p0 { OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS {\n\
             auto BW { INPUT_SECTIONS( $OBJECTS(seg_auto_data.*) ) } > small\n\
             late BW { INPUT_SECTIONS( $OBJECTS(seg_late) ) } > small\n\
             spill BW { INPUT_SECTIONS( $OBJECTS(seg_auto_data.*) ) } > big } }\n";
        let shdr = |sh_type: u32, sh_offset: u32| selelf::elf::Elf32Shdr {
            sh_name: 0,
            sh_type,
            sh_flags: 0,
            sh_addr: 0,
            sh_offset,
            sh_size: if sh_type == 0 { 0 } else { 6 },
            sh_link: 0,
            sh_info: 0,
            sh_addralign: 0,
            sh_entsize: 0,
        };
        let obj = |path: &str, names: &[&str]| InputObject {
            path: path.into(),
            data: vec![0; 6 * names.len()],
            sections: std::iter::once(shdr(0, 0))
                .chain((0..names.len() as u32).map(|i| shdr(SHT_PROGBITS, 6 * i)))
                .collect(),
            section_names: std::iter::once(String::new()).chain(names.iter().map(|n| n.to_string())).collect(),
            endian: selelf::elf::Endian::Little,
            kinds: Vec::new(),
        };
        let objects = vec![obj("a.doj", &["seg_auto_data.x.", "seg_auto_data.y."]), obj("b.doj", &["seg_late"])];
        let live = LiveSections::all(&objects);
        let mut vars = BTreeMap::new();
        vars.insert("$OBJECTS".to_string(), vec!["*".to_string()]);
        let ldf = crate::ldf_parse::parse(text).unwrap();
        let l = layout(&ldf, &objects, &vars, &live).unwrap();
        let mut at: Vec<(String, u32)> = l.placed.iter().map(|p| (p.output_name.clone(), p.address)).collect();
        at.sort();
        assert_eq!(
            at,
            [("auto".to_string(), 0x1000), ("late".to_string(), 0x1006), ("spill".to_string(), 0x2000)]
        );
    }

    /// A 6-byte `seg_code` with no other rule against a 12-byte segment
    /// a later rule also names a 10-byte `seg_dmda` for, which a rule
    /// after that spills to `big`: the code takes the room and the data
    /// spills.
    #[test]
    fn room_held_for_a_section_that_can_spill_gives_way() {
        let text = "ARCHITECTURE(ADSP-21569)\n$OBJECTS = $COMMAND_LINE_OBJECTS;\n\
             MEMORY { small { TYPE(BW RAM) START(0x1000) END(0x100B) WIDTH(8) }\n\
             big { TYPE(BW RAM) START(0x2000) END(0x2FFF) WIDTH(8) } }\n\
             PROCESSOR p0 { OUTPUT($COMMAND_LINE_OUTPUT_FILE) SECTIONS {\n\
             code BW { INPUT_SECTIONS( $OBJECTS(seg_code) ) } > small\n\
             data BW { INPUT_SECTIONS( $OBJECTS(seg_dmda) ) } > small\n\
             spill BW { INPUT_SECTIONS( $OBJECTS(seg_dmda) ) } > big } }\n";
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
        let objects = vec![InputObject {
            path: "a.doj".into(),
            data: vec![0; 16],
            sections: vec![shdr(0, 0, 0), shdr(SHT_PROGBITS, 0, 6), shdr(SHT_PROGBITS, 6, 10)],
            section_names: vec![String::new(), "seg_code".into(), "seg_dmda".into()],
            endian: selelf::elf::Endian::Little,
            kinds: Vec::new(),
        }];
        let live = LiveSections::all(&objects);
        let mut vars = BTreeMap::new();
        vars.insert("$OBJECTS".to_string(), vec!["*".to_string()]);
        let ldf = crate::ldf_parse::parse(text).unwrap();
        let l = layout(&ldf, &objects, &vars, &live).unwrap();
        let mut at: Vec<(String, u32)> = l.placed.iter().map(|p| (p.output_name.clone(), p.address)).collect();
        at.sort();
        assert_eq!(at, [("code".to_string(), 0x1000), ("spill".to_string(), 0x2000)]);
    }

    #[test]
    fn segment_cursor_overflow_is_hard_error() {
        // Ask for more units than the segment holds. The allocator
        // refuses and returns a `LayoutOverflow` error naming the
        // section, the segment, the requested size, and the
        // remaining capacity. No silent placement.
        let seg = MemorySegment {
            name: "test".into(),
            seg_type: SegType::Bw,
            mem_kind: MemKind::Ram,
            start: 0x1000,
            end: 0x100F,
            width: 8,
        };
        let mut cursor = SegmentCursor::new(&seg);
        let err = cursor.allocate(0x20, 1, 0, "big_sec").unwrap_err();
        match err {
            Error::LayoutOverflow {
                section,
                segment,
                requested,
                remaining,
            } => {
                assert_eq!(section, "big_sec");
                assert_eq!(segment, "test");
                assert_eq!(requested, 0x20);
                assert_eq!(remaining, 0x10);
            }
            other => panic!("expected LayoutOverflow, got {other:?}"),
        }
    }

    #[test]
    fn recursive_var_resolution() {
        let mut vars = BTreeMap::new();
        vars.insert("$A".to_string(), vec!["$B".into(), "c.doj".into()]);
        vars.insert("$B".to_string(), vec!["b.doj".into()]);
        let refs = resolve_object_refs("$A", &vars);
        assert_eq!(refs, vec!["b.doj", "c.doj"]);
    }

    #[test]
    fn circular_var_refs_do_not_overflow() {
        let mut vars = BTreeMap::new();
        vars.insert("$A".to_string(), vec!["$B".into()]);
        vars.insert("$B".to_string(), vec!["$A".into()]);
        let refs = resolve_object_refs("$A", &vars);
        // Should return empty rather than stack overflow
        assert!(refs.is_empty());
    }

    #[test]
    fn section_alignment_honored() {
        // Allocate a 1-byte section, then allocate a section with align=8.
        // The second should land at an 8-aligned address.
        let seg = MemorySegment {
            name: "test".into(),
            seg_type: SegType::Dm,
            mem_kind: MemKind::Ram,
            start: 0x1000,
            end: 0x1FFF,
            width: 32,
        };
        let mut cursor = SegmentCursor::new(&seg);
        cursor.allocate(1, 1, 0, "sec1").unwrap();
        // sec_align=1, but input section has sh_addralign=8 -> effective=8
        let addr = cursor.allocate(4, 8, 0, "sec2").unwrap();
        assert_eq!(addr & 7, 0, "address 0x{addr:x} should be 8-aligned");
        assert_eq!(addr, 0x1008);
    }
}
