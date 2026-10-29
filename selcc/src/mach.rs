// SPDX-License-Identifier: GPL-3.0
// mach.rs --- Machine instruction wrapper with relocation metadata
// Copyright (c) 2026 Jakob Kastelic

//! Machine instruction wrapper with optional relocation metadata.
//!
//! After instruction selection, each emitted instruction may carry a
//! relocation that must be resolved during the fixup pass (for internal
//! branch labels) or recorded in the object file (for external symbols).

use selinstr::encode::{AluOp, ComputeOp, Instruction};

/// A single machine instruction with optional relocation.
#[derive(Debug, Clone)]
pub struct MachInstr {
    pub instr: Instruction,
    pub reloc: Option<Reloc>,
}

impl MachInstr {
    /// Create a PASS Rx -> Rn copy instruction (unconditional).
    pub fn compute_pass(dst: u32, src: u32) -> Self {
        MachInstr {
            instr: Instruction::Compute {
                cond: crate::target::COND_TRUE,
                compute: ComputeOp::Alu(AluOp::Pass { rn: dst, rx: src }),
            },
            reloc: None,
        }
    }
}

/// Relocation attached to a machine instruction.
#[derive(Debug, Clone)]
pub struct Reloc {
    pub symbol: String,
    pub kind: RelocKind,
}

/// Relocation kind.
#[derive(Debug, Clone, Copy, PartialEq, Eq)]
pub enum RelocKind {
    /// Absolute 24-bit address (for CALL/JUMP targets).
    Addr24,
    /// Not a relocation: marks an instruction written in an `asm`
    /// statement, whose registers are physical and which no pass may
    /// rewrite, move or delete.  `first` is set on the statement's first
    /// instruction, where the allocator frees the data registers in
    /// `clobbers` (a bit per register, outputs included) and reserves
    /// `outputs` until each has been copied out.
    Asm { first: bool, clobbers: u16, outputs: u16 },
    /// Not a relocation: marks the jump through the jump table the symbol
    /// names (`isel::jump_table_targets`), so that the passes after
    /// selection know where it goes.
    JumpTable,
}

impl MachInstr {
    /// An instruction from an `asm` statement.
    pub fn asm_marker(&self) -> Option<(bool, u16, u16)> {
        match self.reloc.as_ref()?.kind {
            RelocKind::Asm { first, clobbers, outputs } => Some((first, clobbers, outputs)),
            RelocKind::Addr24 | RelocKind::JumpTable => None,
        }
    }

    pub fn is_asm(&self) -> bool {
        self.asm_marker().is_some()
    }
}

/// The symbol an `asm` instruction's marker carries.  It starts with
/// `.L`, so it is never taken for an external symbol.
pub const ASM_MARKER_SYMBOL: &str = ".L_asm";

/// The loop end an `asm` statement's DO carries until the text names its
/// label: no label of the compiler's has this number, so no pass takes
/// the loop for one of its own.
pub const ASM_LOOP_END: u32 = 0x3F_FFFF;

/// An `asm` marker's symbol with the statement's local labels on it: the
/// ones before this instruction, the ones after it (the statement's end),
/// and the one it branches to.  Label names hold no spaces.
pub fn asm_marker_symbol(before: &[String], after: &[String], target: Option<&str>) -> String {
    let mut s = ASM_MARKER_SYMBOL.to_string();
    for l in before {
        s.push_str(&format!(" b={l}"));
    }
    for l in after {
        s.push_str(&format!(" a={l}"));
    }
    if let Some(t) = target {
        s.push_str(&format!(" t={t}"));
    }
    s
}

impl MachInstr {
    fn asm_fields(&self, key: &str) -> Vec<&str> {
        match &self.reloc {
            Some(r) if matches!(r.kind, RelocKind::Asm { .. }) => {
                r.symbol.split(' ').filter_map(|f| f.strip_prefix(key)).collect()
            }
            _ => Vec::new(),
        }
    }

    /// The local labels of an `asm` statement that name this instruction.
    pub fn asm_labels_before(&self) -> Vec<&str> {
        self.asm_fields("b=")
    }

    /// The local labels of an `asm` statement that name its end, carried
    /// by its last instruction.
    pub fn asm_labels_after(&self) -> Vec<&str> {
        self.asm_fields("a=")
    }

    /// The local label an `asm` instruction branches or loops to.
    pub fn asm_target(&self) -> Option<&str> {
        self.asm_fields("t=").first().copied()
    }
}
