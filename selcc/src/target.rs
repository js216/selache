// SPDX-License-Identifier: GPL-3.0
// target.rs --- SHARC+ target description: registers, calling convention, condition codes
// Copyright (c) 2026 Jakob Kastelic
//! SHARC+ (ADSP-2156x) target description -- register conventions, condition
//! code constants, and ABI parameters.

use selinstr::encode::Ureg;

/// I7 is the stack pointer.
pub const STACK_PTR: u8 = 7;

/// I6 is the frame pointer.
pub const FRAME_PTR: u8 = 6;

/// I4 is used as a scratch index register for global accesses.
pub const SCRATCH_I: u8 = 4;

/// Integer/pointer argument registers for the SHARC+ C-ABI: the
/// first three scalar args go in R4, R8, R12 (in that order).
/// The 4th and subsequent args are passed on the stack, NOT in R0.
/// R0 is reserved exclusively for the return value.
///
/// A 4-argument function reads the 4th arg from the caller-pushed
/// stack-arg area, not from R0.
///
/// A `long long` or a `double` (and `long double`, the same binary64)
/// takes two consecutive slots, the low word of its bits first, and may
/// straddle R12 and the stack; it is returned with the low word in R0 and
/// the high word in R1.  In memory the low word is at the lower address,
/// and the object needs only word alignment.  A `float` passed to `...`
/// or to an unprototyped callee is promoted to `double`, two slots.
pub const ARG_REGS: &[u8] = &[4, 8, 12];

/// Number of `ARG_REGS` slots used to pass a variadic function's
/// named arguments, given the argument words each named parameter takes.
/// The SHARC+ ABI for variadic callees always pushes the *last* named arg
/// onto the caller's stack so the callee has a stable anchor for the
/// va_list, then fits as many of the *preceding* named args as it can
/// into `ARG_REGS`. Variadic args after that always go on the stack.
/// For one-word parameters that is `min(named - 1, ARG_REGS.len())`: none
/// for printf, all three from four named on.  Caller and callee agree
/// on that layout, libsel's printf/snprintf family among the callees.
/// A two-word `long long`
/// or `double` counts two words, and may straddle the cut between
/// registers and stack as it does for any callee.
pub fn variadic_reg_slots(words: &[usize]) -> usize {
    let ahead = words.len().saturating_sub(1);
    words[..ahead].iter().sum::<usize>().min(ARG_REGS.len())
}

/// `variadic_reg_slots` for named parameters of `words`, the first
/// `_Complex` one at `complex`: from a complex parameter on everything
/// is pushed, as for any callee, which is never more than the variadic
/// rule keeps in registers.  The caller's side takes the complex cut
/// (isel); a callee that took the variadic one read its named
/// arguments from the wrong places.
pub fn variadic_reg_slots_cut(words: &[usize], complex: Option<usize>) -> usize {
    let slots = variadic_reg_slots(words);
    complex.map_or(slots, |k| slots.min(words[..k].iter().sum()))
}

/// Data registers a call may destroy: R0, R1 and the argument registers
/// R4, R8 and R12, as the SHARC+ C run-time model has them, so that code
/// from other C compilers for the part may call selcc's functions and be
/// called by them.  R2, a scratch register there too, is left out: it
/// holds the frame link (I6) that the CJUMP's delay slot pushes, and is
/// never allocated.
pub const CALLER_SAVED: &[u8] = &[0, 1, 4, 8, 12];

/// Data registers a function keeps for its caller: R3, R5-R7, R9-R11 and
/// R13-R15.  Selcc's prologue saves each one the body writes, and its
/// epilogue restores them before the RFRAME return.  Of the other
/// registers a function keeps the I, M and B registers but I4, I12, I13,
/// M4, M12, B4, B12 and B13 (README.md; selcc's callers count on none of
/// them, and its functions keep none, `dag_regs_used`), puts the stack's
/// I6 and I7 back, leaves M5-M7 and M13-M15 at 0, 1 and -1, puts back
/// L registers it made nonzero, and leaves MODE1 as it found it.
pub const CALLEE_SAVED: &[u8] = &[3, 5, 6, 7, 9, 10, 11, 13, 14, 15];

/// libsel's division helpers (runtime.s) are not C functions, and only
/// selcc's code calls them: besides the caller-saved registers, they may
/// destroy R3 and R5-R7, the registers they compute in.
pub const HELPERS: &[&str] = &[
    "___div32",
    "___udiv32",
    "___mod32",
    "___umod32",
    "__sel_divrem_s32",
    "__sel_divrem_u32",
    "___div64",
    "___udiv64",
    "___mod64",
    "___umod64",
];

/// The data registers a call of `symbol` destroys, as a mask of bit n
/// for Rn.
pub fn call_clobbers(symbol: Option<&str>) -> u16 {
    let mut mask = CALLER_SAVED.iter().fold(0u16, |m, &r| m | 1 << r);
    if symbol.is_some_and(|s| HELPERS.contains(&s)) {
        mask |= (1 << 3) | (1 << 5) | (1 << 6) | (1 << 7);
    }
    mask
}

/// Return value is in R0.
pub const RETURN_REG: u8 = 0;

/// Second return-value register for small-struct returns. The SHARC+
/// C-ABI at `-proc ADSP-21569 -char-size-8` splits a two-word struct return
/// across R0 (first word / field at byte offset 0) and R1 (second
/// word / field at byte offset 4); larger struct returns go through
/// a hidden pointer the caller passes in R1 instead. Both conventions
/// reuse R1, so R1 is reserved whenever a struct return is in flight
/// and must not appear in the scalar argument registers.
pub const RETURN_REG_HI: u8 = 1;

/// Register carrying the hidden destination pointer for struct returns
/// larger than `STRUCT_RET_MAX_REGS` words. The ABI
/// places the caller's buffer address in R1 (alongside scalar args
/// R4/R8/R12) and the callee returns R0 = R1 after writing through it.
pub const STRUCT_RET_PTR_REG: u8 = 1;

/// Largest struct (in 32-bit words) that is returned in registers
/// (R0 for 1 word, R0:R1 for 2 words). Strictly-greater sizes use the
/// hidden-pointer convention.
pub const STRUCT_RET_MAX_REGS: u32 = 2;

/// Pseudo-vreg that the register allocator pins to physical R0. isel
/// uses this number as the destination vreg for the return-value move
/// so that post-regalloc the `Pass` ends up writing physical R0, not
/// whatever physical register got assigned to any real vreg. A plain
/// `target::RETURN_REG` does not work here: regalloc interprets the
/// rn/rx fields of compute instructions as vreg numbers and remaps
/// them through its pinning table, and under the SHARC+ C-ABI
/// `target::RETURN_REG` (= 0) collides with the fourth argument slot
/// (R0 is ARG_REGS[3]). Any value outside 0..NUM_REGS works; 0xFF is
/// chosen to stay clear of both the physical register numbers and
/// any normal vreg the rest of the compiler might produce.
pub const RETURN_REG_VREG: Ureg = 0xFF;

/// Pseudo-vreg pinned to physical R1 for the second word of a
/// small-struct return (R0:R1 pair). Rationale identical to
/// `RETURN_REG_VREG`: regalloc interprets rn/rx fields as vreg numbers
/// and would otherwise remap a bare `1` through its pinning table,
/// colliding with the first argument slot (R4 = ARG_REGS[0] often
/// holds vreg id 0 and spills overlap low ids). 0xFE stays clear of
/// both physical register numbers and ordinary vreg ids.
pub const RETURN_REG_HI_VREG: Ureg = 0xFE;

/// 16 data registers total (R0-R15).
pub const NUM_REGS: u8 = 16;

// Condition codes as encoded in instruction words (from disasm.rs cond_name).

pub const COND_EQ: u8 = 0;
pub const COND_LT: u8 = 1;
pub const COND_LE: u8 = 2;
pub const COND_AC: u8 = 3;
pub const COND_NE: u8 = 16;
pub const COND_GE: u8 = 17;
pub const COND_GT: u8 = 18;
pub const COND_NOT_AC: u8 = 19;
pub const COND_TRUE: u8 = 31;

/// Universal register encoding: R-group is 0x0n, I-group is 0x1n.
/// These produce the *machine* encoding (post-regalloc) used by selinstr.
pub const fn ureg_r(index: Ureg) -> Ureg {
    index & 0xF
}

/// Universal register encoding for I-registers (post-regalloc, machine
/// encoding 0x10..0x1F).
///
/// In selcc-internal pre-regalloc instruction streams the same I-register
/// is carried as `ureg_i_pre(N)` (see below), which sets a high tag bit
/// so the register allocator can tell a fixed I-register apart from a
/// raw R-vreg id. Without the tag, vreg numbers above 0x7FFF would alias
/// the tagged-fixed encoding, and the allocator would silently treat the
/// I-register encoding as a vreg id (or vice versa), producing
/// stale-register reads in indirect loads/stores. The field width is what
/// caps the vreg count, so the cap is `UREG_FIXED_TAG`.
pub const fn ureg_i(index: u8) -> Ureg {
    0x10 | ((index & 0xF) as Ureg)
}

/// Tag bit set on universal-register fields whose value has already been
/// resolved to a fixed machine encoding (an I-register). The regalloc
/// strips this bit before emitting the final instruction; absence of the
/// bit means the field is a raw R-vreg id awaiting allocation. It sits in
/// the top bit of the field, so vreg ids up to 0x7FFF_FFFF stay clear of
/// it -- past anything a C function can produce.
pub const UREG_FIXED_TAG: Ureg = 0x8000_0000;

/// A data register read as it is, not as a vreg: `ASM_OUT_SRC | n` names
/// Rn, where an inline asm left an output.  The allocator reserves Rn from
/// the asm's first instruction until the copy that reads it.
pub const ASM_OUT_SRC: u32 = 0xD000_0000;

/// `TWIN_TAG | v` in a register field names the S register paired with
/// the one vreg `v` is given: the second lane of a SIMD pair.
/// `NOT SZ`: the shifter result, or the bit `BTST` tested, is not zero.
pub const COND_NOT_SZ: u8 = 24;

pub const TWIN_TAG: u32 = 0xE000_0000;

/// MODE1's PEYEN bit: SIMD mode (Programming Reference, MODE1 register).
pub const MODE1_PEYEN: u32 = 0x0020_0000;

/// MODE1's BDCST9 and BDCST1 bits: a load through I9 or I1 broadcasts
/// its word to PEx and PEy.
pub const MODE1_BDCST9: u32 = 0x0040_0000;
pub const MODE1_BDCST1: u32 = 0x0080_0000;

/// Pre-regalloc form of an I-register reference: the machine encoding
/// 0x10..0x1F OR'd with `UREG_FIXED_TAG`.
pub const fn ureg_i_pre(index: u8) -> Ureg {
    UREG_FIXED_TAG | ureg_i(index)
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn variadic_named_words_ahead_of_the_last_go_in_registers() {
        assert_eq!(variadic_reg_slots(&[1]), 0);
        assert_eq!(variadic_reg_slots(&[1, 1, 1]), 2);
        assert_eq!(variadic_reg_slots(&[1, 1, 1, 1, 1]), 3);
        assert_eq!(variadic_reg_slots(&[2]), 0);
        assert_eq!(variadic_reg_slots(&[1, 2]), 1);
        assert_eq!(variadic_reg_slots(&[2, 1]), 2);
        assert_eq!(variadic_reg_slots(&[1, 1, 2, 1]), 3);
        assert_eq!(variadic_reg_slots(&[]), 0);
    }

    #[test]
    fn register_conventions() {
        assert_eq!(STACK_PTR, 7);
        assert_eq!(FRAME_PTR, 6);
        assert_eq!(RETURN_REG, 0);
        assert_eq!(NUM_REGS, 16);
        assert_eq!(ARG_REGS, &[4, 8, 12]);
        assert_eq!(CALLER_SAVED, &[0, 1, 4, 8, 12]); // R2 reserved for frame link
        assert_eq!(CALLEE_SAVED, &[3, 5, 6, 7, 9, 10, 11, 13, 14, 15]);
        assert_eq!(call_clobbers(None), 0x1113);
        assert_eq!(call_clobbers(Some("printf")), 0x1113);
        assert_eq!(call_clobbers(Some("___div64")), 0x11FB);
        // Caller-saved + callee-saved + 1 reserved (R2) = 16 registers.
        assert_eq!(
            CALLER_SAVED.len() + CALLEE_SAVED.len() + 1,
            NUM_REGS as usize
        );
    }

    #[test]
    fn ureg_encoding() {
        assert_eq!(ureg_r(0), 0x00);
        assert_eq!(ureg_r(15), 0x0F);
        assert_eq!(ureg_i(0), 0x10);
        assert_eq!(ureg_i(STACK_PTR), 0x17);
        assert_eq!(ureg_i(FRAME_PTR), 0x16);
    }

    #[test]
    fn condition_codes() {
        assert_eq!(COND_EQ, 0);
        assert_eq!(COND_NE, 16);
        assert_eq!(COND_TRUE, 31);
        // NE should be EQ + 16 (complemented condition pattern).
        assert_eq!(COND_NE, COND_EQ + 16);
        assert_eq!(COND_GE, COND_LT + 16);
        assert_eq!(COND_GT, COND_LE + 16);
    }
}
