// SPDX-License-Identifier: GPL-3.0
// switches.rs --- SELCC_NO: turn optimizations off one at a time
// Copyright (c) 2026 Jakob Kastelic

//! `SELCC_NO=<name>[,<name>...]` turns off the named optimizations, each
//! leaving correct code that is slower.  `xtest/perfchk.py` builds each
//! performance case once per switch its `@slow_without` names and checks
//! that the case goes over its `@max_ticks` budget: every optimization is
//! proven by a case that needs it.  Each name is documented at its gate.

use crate::det_hash::HashSet;
use std::sync::OnceLock;

/// Every switch, with what turning it off leaves.
pub const SWITCHES: [(&str, &str); 180] = [
    ("add_chains", "a run of constant adds whose intermediate sums nothing else reads stays one add per step"),
    ("address_regs", "a load or store through an address a loop computes or keeps goes by way of I4, set right before it"),
    ("all_late", "a loop pipelined in a SIMD region places only its loads as late as their readers let them"),
    ("alone_schedule", "a loop body's own cycles, against which pipelining it is weighed, are the longer of its chain and its busiest compute slot, not placed"),
    ("arg_offsets", "a word of a stack argument's area read or written through its address computes the address first, not DM(k, I6)"),
    ("args_in_place", "a by-value structure or complex parameter the caller pushed whole is copied into the callee's frame, not used where it lies"),
    ("arm_heads", "an operation both arms of an if start or end with stays in each arm"),
    ("auto_place", "each unit places its own code and data against its own budgets, instead of the link placing them all"),
    ("avail_loads", "a load every path already made, with no store since, is made again"),
    ("avail_pairs", "a 64-bit load every path already made, or a 64-bit store wrote, with no store since, is made again"),
    ("avail_values", "a value every path already computed is computed again, across blocks"),
    ("bool_moves", "a conversion to _Bool and a 64-bit comparison's value are a branch around a 0 and a 1, not a conditional move"),
    ("bound_region_entry", "a loop's bound region is hoisted even when a jump from outside enters the loop at a label in its body (the old, wrong code)"),
    ("bound_regions", "a loop bound worked out with branches of its own stays at the top of every pass"),
    ("bound_steps", "stepped_trips runs no step whose call was inlined as its body with its arguments bound to temps"),
    ("branch_arith", "a branch around one add, subtract or copy stays a branch, not a conditional compute"),
    ("branch_logic", "a branch around one AND, OR or XOR stays a branch, not a conditional compute"),
    ("branch_over_jump", "a branch over an unconditional jump stays, not the jump under the opposite condition"),
    ("broadcast_hoist", "a SIMD region switches broadcasting on and off itself, each pass of the loops around it"),
    ("broadcast_loads", "a word both SIMD lanes read, loaded in the body, stops the pairing"),
    ("ccp", "a branch the constants decide is still tested, and the code only it reached is kept"),
    ("ccp_floats", "constant propagation leaves float adds, subtracts, multiplies and divides of the values it knows computed"),
    ("ccp_results", "constant propagation leaves an integer computation whose one value it knows computed"),
    ("circ_offsets", "circular walks accessed at offsets from the pointer stay off the DAGs"),
    ("circptr", "__builtin_circptr is computed in integer arithmetic, not by B/L registers"),
    ("compare_loops", "a loop with a compare and a conditional copy in it is not pipelined"),
    ("cond_compares", "a 64-bit compare jumps past its low words' compare where the high words differ, not compares them under condition"),
    ("conditional_arith", "a conditional add or subtract is a branch around it"),
    ("constant_tests", "a path that sets a value to a constant goes on to the test of it where paths join, branching twice"),
    ("copies_held", "a copy of a source written more than once keeps its own register even where the source still holds its value"),
    ("copy_lookahead", "the allocator gives a value the register an uncoloured neighbour's copy partner holds, keeping the copy, though another is free"),
    ("copy_runs", "a register copy is forwarded into the next instruction only, not into a short run that reads the copy and then writes it"),
    ("dag2", "pointer walks use DAG1 only"),
    ("dag2_saves", "a DAG2 register the function keeps for its caller is saved by way of R0, not stored through I6"),
    ("dag_gathers", "a load off a base fixed for a loop, at an index the loop works out, goes through an I register set to the address each pass, not the base in I and the index in M"),
    ("dag_reuse", "each DAG register to one pointer walk a function"),
    ("dag_set_waits", "the loop cost estimate charges the wait after an I register is set for the scratch register alone"),
    ("dag_setup", "an inner loop's DAG set-up stays inside the loop around it"),
    ("dag_sources", "a DAG register set from a copy is set from the copy, not from what was copied"),
    ("dag_walks", "loop pointers are not walked in DAG registers with post-modify"),
    ("dead_cmoves", "a conditional move nothing reads stays, and with it the compare whose flags it takes"),
    ("derived_walks", "an index scaled by a stride the loop does not change is not walked"),
    ("direct_tests", "a test of a conversion to _Bool or of a 64-bit comparison makes its 0 or 1 first, then tests that"),
    ("do_flags", "a hardware loop's DO counts as setting the flags, so a compare before it that only the body's first conditional copy reads is dropped (the old, wrong code)"),
    ("down_walks", "a pointer stepped down by a stride passed in stays in an R register"),
    ("dual_add_sub", "an add and a subtract of the same two floats stay two computes"),
    ("dual_slots", "the pipeliner gives an add and its subtract two ALU slots, not the one of a dual add/subtract"),
    ("dying_chains", "constant adds and subtracts chain into one step from their root only in the early-unrolled copies, there through links read elsewhere too, not over the whole function through links only the next step reads"),
    ("early_conditions", "a conditional compute stays right after the compute that sets its condition, its result late for the next"),
    ("early_index", "the scratch index register I4 is set right before the access through it, waiting out its stall"),
    ("early_top_window", "the rename ahead of the prologue looks for stale loop-top loads in the first five instructions only, as after packing"),
    ("early_unroll", "inner loops are not unrolled before index_walks for pair_lanes to take the loop around them"),
    ("entry_copies", "two copies of one source at a function's start stay two values"),
    ("extract_byte", "a byte of a 64-bit value is taken by masks and shifts, not a field extract"),
    ("falu_builtins", "clipf is compares and moves; copysignf is always bit operations"),
    ("far_exits", "a loop that exits past what follows its back edge, as one in the first arm of an if, stays a compare-and-branch loop"),
    ("far_shift_counts", "a 64-bit shift by a constant loaded more than a few operations back takes its count from the register"),
    ("field_offsets", "a pointer plus a constant offset is added up before each access"),
    ("fixed_bases", "an offset added to an argument outside a loop is not folded into the loop's accesses, each offset holding a register"),
    ("fixed_counts", "a loop whose count is a constant is not modulo scheduled"),
    ("flag_tests", "a zero test is a compare, not the flags of the compute before"),
    ("fold_bitfields", "bit-field inserts are masks and shifts, not FDEP"),
    ("fold_div_pow2", "a float divided by a constant power of two is divided, not multiplied by its reciprocal"),
    ("fold_int_float", "an integer constant converted to float is loaded and converted at run time"),
    ("forward_copies", "copies are not forwarded to their readers in the IR"),
    ("frame_blocks", "a frame address is known only in the block that took it"),
    ("frame_jump_loops", "the frame accesses a function makes weigh for its placement by the hardware loops around them only, not the jump loops"),
    ("frame_layout", "frame objects keep the order they were declared in, however often a loop reaches them"),
    ("frame_live", "frame objects share slots only when their blocks are never alive at once, not wherever their values are never wanted at once"),
    ("frame_objects", "an escaped frame address reaches every slot below it, not only its object's"),
    ("frame_peaks", "the inliner's frame cap adds up the frames of all the calls it inlines, though calls apart share slots, and forgets in its second round what the first added"),
    ("frame_reuse", "the objects of blocks that are never alive at once each keep slots of their own"),
    ("fuse", "no two instructions are merged into one"),
    ("global_apart", "accesses through walks of two different globals may touch one word"),
    ("graph", "the linear-scan allocator, and none of the loop passes that need the graph one"),
    ("group_cost", "operands steered into the multifunction groups stay there where plain allocation costs less"),
    ("group_held", "a loop pipelined in a SIMD region may hold more values in a multifunction register group than it has registers"),
    ("group_spill", "a value no group wants keeps a register in a group its neighbours lack, never spilled for them"),
    ("groups", "the allocator does not steer operands into the multifunction register groups"),
    ("half_stride", "two walks of a pointer half a stride in a register apart may meet"),
    ("high_dag_regs", "address registers and split walks take I0-I3, I5 and I8-I11 only, never I13-I15"),
    ("hoist", "loop-invariant computations stay in their loops"),
    ("hot_data", "L1 data goes to objects in the order they are laid out, not the most-read first, by the unit and by the link"),
    ("hwloops", "counted loops are compare-and-branch loops, not hardware loops"),
    ("if_convert", "a conditional branch around a few register operations, or between two arms of them, stays a branch"),
    ("in_place_consts", "a const local array only read is copied from its template into the frame each time its block runs"),
    ("index_reuse", "the scratch index register I4 is set again before each access through it"),
    ("index_walks", "indexed accesses in loops are not rewritten as pointer walks"),
    ("inline_calls", "no call is inlined but a one-expression helper with few callers, or a helper called once"),
    ("inline_fabs", "fabsf is a call to libsel's, not an AND that clears the sign bit"),
    ("inline_float_class", "isnan, isinf, isfinite, isnormal, signbit and fpclassify of a float call libsel, not test its bits"),
    ("inline_fminmax", "copysignf, fminf and fmaxf are calls to libsel's, not compiled in line"),
    ("inline_scopes", "an inlined call's objects are the function's own, never sharing slots with another call's"),
    ("inner_unswitch", "an invariant test in a loop with no loop inside stays in it"),
    ("jam_globals", "two passes run at once test their walks apart even where each is of another global"),
    ("jam_passes", "a loop with a loop inside runs its passes one at a time, never two at once on PEx and PEy"),
    ("jump_ends", "a value the graph allocator finds live at the function's entry only through the edge it keeps from an unconditional jump to what follows it stays live up to the entry"),
    ("jump_tables", "a switch on many dense constant cases searches them rather than jumping through a table"),
    ("jump_trips", "loop_cost charges a loop of jumps one pass, even a `for` whose passes the source tells"),
    ("kernel_groups", "a pipelined kernel's registers are left as colouring gave them, a multiply and an ALU operation its schedule put in one cycle two instructions where their operands are not in the multifunction register groups"),
    ("known_bits", "an AND that clears only bits known to be zero is kept"),
    ("known_count_test", "a pipelined loop whose count is known but whose stride is tested tests its count too"),
    ("known_counts", "loop_cost charges a loop counted in a register ten passes, even one the code before loads with a constant"),
    ("late_estimate", "the trials between compilations of a function estimate its cycles before the loop-end and loop-top padding, not after"),
    ("late_folds", "the byte accesses of an inner loop unrolled late keep each its own address add, not the base plus a constant"),
    ("late_loads", "a modulo-scheduled load stays as early as it can go, its register held past ii"),
    ("live_labels", "loop_cost takes every label for a place code can come in at, one no jump or loop names too"),
    ("load_remat", "a load whose value a dead register holds is a copy of that register, never loaded again where holding it costs a spill or a register saved for the caller"),
    ("loop_exits", "loop_cost charges a DO loop's exit nothing beyond its passes"),
    ("loop_top_hoist", "a stale load at a loop's top is padded past the fifth instruction, not moved there by the independent instructions after it"),
    ("m_wait_fill", "a fixed-point compute after a gather through an M register just set stays after the gather, not in its wait"),
    ("minus_walks", "an index taken from a base in a loop, `p - k`, is computed afresh each pass, not walked down"),
    ("multifunction", "no multiply and ALU operation share an instruction, nor two data moves"),
    ("mve", "a pipelined value lives at most ii cycles, in one register, the kernel not unrolled"),
    ("narrow_compares", "a 64-bit compare of two values widened from 32 bits compares both words of each"),
    ("narrow_divisions", "a 64-bit division or remainder by a constant is a runtime call, whatever its operands"),
    ("near_loads", "a pipelined load stays two cycles ahead of its reader even where that lengthens the kernel"),
    ("number_constants", "the loads of one constant that sibling loops each took out of themselves, meeting in one block, each keep a register of their own"),
    ("number_values", "no value numbering: a value computed twice is computed twice"),
    ("offset_chains", "an access folds the one constant add that makes its address into its offset, not a chain of them"),
    ("offset_walks", "an address that adds a value the loop does not change to its counter is computed afresh each pass"),
    ("one_pass_loops", "a hardware loop of one pass stays a loop"),
    ("one_stage", "a loop whose modulo schedule takes one stage keeps its order, stalls and all"),
    ("outer_counts", "a loop count loaded before the DO of a loop around the loop is charged ten passes, as one not known"),
    ("outer_loops", "a loop with a hardware loop inside stays a compare-and-branch loop"),
    ("outer_walks", "pointers in a loop with a loop inside are not walked in DAG registers"),
    ("outgoing_reserve", "a function that calls keeps a frame word for each word its largest call pushes, which the pushes never use"),
    ("pair_blocks", "a store is paired with an access of a walk of another global in its own declared section"),
    ("pair_lanes", "no SIMD: neighbouring loop halves are not paired onto PEx and PEy"),
    ("pair_passes", "a hardware loop's passes run one at a time, never two at once on PEx and PEy"),
    ("pass_elision", "register copies after allocation are kept, not renamed away"),
    ("pipeline", "hardware loops are not modulo-scheduled"),
    ("promote_globals", "a loop reads and writes globals in memory, not in a register"),
    ("remat", "a spilled constant is stored to the frame and reloaded, not loaded again"),
    ("remove_dead", "dead loop counters and other dead values are left in"),
    ("restrict_alias", "a restrict pointer's accesses keep their order with every other walk's"),
    ("restrict_loads", "a store through any pointer ends every load reuse can see, restrict or not"),
    ("run_of_five", "pack merges runs of four neighbouring instructions at most"),
    ("same_bus", "pointer walks take the two DAGs in turn, whatever object they walk"),
    ("saved_top_renames", "a stale loop-top load is renamed to caller-saved registers only, not to ones the prologue saves anyway"),
    ("schedule_loops", "loop bodies are not reordered around float and load stalls"),
    ("select_computes", "a select between a value and an ALU operation on it computes the operation and moves it under the condition"),
    ("select_flags", "a select on a comparison tests the comparison's value against zero"),
    ("short_loops", "loop_cost charges a pipelined loop's plain copy for short counts ten passes"),
    ("sibling_counts", "loop_cost charges a DO loop counted in a register ten passes when a loop between it and the constant's load stands in the way"),
    ("simd_edges", "NOPs after SIMD mode switches, no pair set by one load, lane sums after the region"),
    ("simd_held", "a loop pipelined in a SIMD region may hold more values than there are registers"),
    ("sink_arg_copies", "an argument loaded where it is pushed reads its base through the copy made for it, not the copy's source"),
    ("sink_args", "a call's pushed arguments are all loaded before its first push, not each where it is pushed"),
    ("sink_inits", "a value the entry sets to a constant stays set there, however far its first use"),
    ("sorted_rest", "the passes a pipelined loop runs outside its kernel keep the body's written order"),
    ("spill_order", "spill slots stay where their values spilled, none brought within reach of an access that shares an instruction with a compute"),
    ("spill_reuse", "a value spilled where it is made is reloaded for a read in the very next instruction"),
    ("spill_share", "every spilled value keeps a stack slot of its own, never shared with another never wanted at once"),
    ("split_before_one", "a loop whose walk could be split takes a one-stage schedule before the split is tried"),
    ("split_shorter", "a split walk is pipelined only where its schedule is shorter than the unsplit one's"),
    ("split_walks", "a walk a loop both loads and stores through stays on one I register, and two walks of a pointer may touch the same word in any iterations"),
    ("stack_args", "an argument passed on the stack is read by way of I4, set from I6 and moved to it, not at its offset from I6"),
    ("statement_temps", "a statement's temporaries keep slots of their own, never shared with another's"),
    ("stepped_trips", "loop_cost charges a `for` whose step calls a function, or whose test is not an order against a constant, one pass"),
    ("still_constants", "a constant a loop outside a SIMD region sets each pass stays in its pipelined body"),
    ("still_walks", "a base a loop does not move stays one, accessed at offsets, beside walks it could pair with"),
    ("store_pairs", "a store shares no instruction with another access, even where the pipeliner proved them apart"),
    ("sub_offsets", "a byte or short access at a constant from a pointer adds the constant first, not taking it as the access's offset"),
    ("sub_word", "a char or short in memory is read as its word and the lane taken out, and written by a read-modify-write of the word"),
    ("switch_search", "a switch on many constant cases tests them one after another, never halving them"),
    ("thread_jumps", "a jump to a jump is taken twice, and a jump to the next op is kept"),
    ("tidy_globals", "the inliner measures a function with no global followed through its loads and stores, so a call in a loop on a global that never runs counts"),
    ("twins", "no SIMD pair is carried into or out of its loop in an S register"),
    ("two_offsets", "an address that adds two values its loop does not change to its counter is computed afresh each pass"),
    ("unreachable", "code no path reaches is compiled and emitted"),
    ("unroll_inner", "a short loop of a constant count inside another loop stays a loop"),
    ("unswitch", "an invariant test in a loop around a loop stays in it"),
    ("volatile_loads", "a function that touches any volatile object reuses no loads, rather than keeping only the loads of its volatile accesses as they are"),
    ("volatile_names", "a volatile global read or written by its name keeps every load of the function as it is"),
    ("volatile_objects", "a volatile parameter's frame slot is not marked escaped, and a volatile local set to a boolean may be replaced by its value (the old, wrong code)"),
    ("wide_hoist", "a loop-invariant 64-bit product or shift stays in its loop, made again each pass"),
    ("wide_locals", "a long long local is loaded and stored in its frame slots at each use, never kept in a register pair"),
    ("zero_init", "an all-zero aggregate initializer copies a template of zeros"),
    ("zero_modify", "an access at a walked pointer that leaves it where it is takes an offset of 0, not a post-modify by M5"),
];

static NAMES: OnceLock<HashSet<String>> = OnceLock::new();

/// What SELCC_NO names, each name that is no switch said.
fn from_env() -> HashSet<String> {
    let set: HashSet<String> = std::env::var("SELCC_NO")
        .unwrap_or_default()
        .split(',')
        .map(|s| s.trim().to_string())
        .filter(|s| !s.is_empty())
        .collect();
    // A name that is no switch turns nothing off, and a case run
    // "without" it would prove nothing: say so.
    for n in &set {
        if !SWITCHES.iter().any(|(s, _)| s == n) {
            eprintln!("selcc: SELCC_NO: no switch named {n}");
        }
    }
    set
}

fn names() -> &'static HashSet<String> {
    names_with(&[])
}

/// Turn `extra` off for the rest of the process, on top of SELCC_NO, as
/// if SELCC_NO named them too: for a program that compiles in process,
/// such as a test binary that runs every case without an optimization.
/// It must come before the first compile, which fixes the set; called
/// later, it panics unless the set already holds `extra`.
pub fn turn_off(extra: &[&str]) {
    for n in extra {
        assert!(SWITCHES.iter().any(|(s, _)| s == n), "no switch named {n}");
    }
    let set = names_with(extra);
    let missing: Vec<_> = extra.iter().filter(|n| !set.contains(**n)).collect();
    assert!(missing.is_empty(), "switches::turn_off after the first compile: {missing:?} stay on");
}

/// The set, made from SELCC_NO and `extra` if it is not made yet.
fn names_with(extra: &[&str]) -> &'static HashSet<String> {
    NAMES.get_or_init(|| {
        let mut set = from_env();
        set.extend(extra.iter().map(|s| s.to_string()));
        set
    })
}

/// Whether SELCC_NO turns off the optimization `name`.
pub fn off(name: &str) -> bool {
    debug_assert!(SWITCHES.iter().any(|(s, _)| *s == name), "no switch named {name}");
    names().contains(name) || test_off(name)
}

#[cfg(test)]
thread_local! {
    static TEST_OFF: std::cell::RefCell<HashSet<String>> = std::cell::RefCell::new(HashSet::default());
}

#[cfg(test)]
fn test_off(name: &str) -> bool {
    TEST_OFF.with_borrow(|s| s.contains(name))
}

#[cfg(not(test))]
fn test_off(_: &str) -> bool {
    false
}

/// What `with_off` has turned off on this thread, for a thread the
/// compile goes on to take with it (`on_compile_stack`).
#[cfg(test)]
pub fn test_offs() -> HashSet<String> {
    TEST_OFF.with_borrow(|s| s.clone())
}

/// Turn off on this thread what `test_offs` found on another.
#[cfg(test)]
pub fn set_test_offs(offs: HashSet<String>) {
    TEST_OFF.with_borrow_mut(|s| *s = offs);
}

/// Run `f` with `name` off, as SELCC_NO would, on this thread only: for a
/// test of what the compiler does without an optimization.
#[cfg(test)]
pub fn with_off<R>(name: &str, f: impl FnOnce() -> R) -> R {
    TEST_OFF.with_borrow_mut(|s| s.insert(name.to_string()));
    let r = f();
    TEST_OFF.with_borrow_mut(|s| s.remove(name));
    r
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn switches_are_sorted_and_distinct() {
        assert!(SWITCHES.windows(2).all(|w| w[0].0 < w[1].0));
    }
}
