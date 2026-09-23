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
}

impl MachInstr {
    /// An instruction from an `asm` statement.
    pub fn asm_marker(&self) -> Option<(bool, u16, u16)> {
        match self.reloc.as_ref()?.kind {
            RelocKind::Asm { first, clobbers, outputs } => Some((first, clobbers, outputs)),
            RelocKind::Addr24 => None,
        }
    }

    pub fn is_asm(&self) -> bool {
        self.asm_marker().is_some()
    }
}

/// The symbol an `asm` instruction's marker carries.  It starts with
/// `.L`, so it is never taken for an external symbol.
pub const ASM_MARKER_SYMBOL: &str = ".L_asm";
