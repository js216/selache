# Reproducers for open selache bugs

A case here is a program selache gets wrong that is not yet fixed.  It
cannot live in `cases/`, which the sweep runs and expects to pass, so it
sits here with what is known about it.  Nothing builds this directory;
run a case by hand.

Each entry records the attribution so it does not have to be re-derived.
`xtest/pass_bisect.sh` narrows a wrong answer to an AST pass and
`xtest/ir_bisect.sh` to an IR pass; both drive the board a case at a
time and take the board lock.

## cctest_csmith_4c2f40aa.c -- hangs

selcc's output never returns; the hosts and CCES answer.  Confirmed twice
with the board idle.  Reduced from 1985 lines to 649 by
`HANG=1 reduce_case.sh`; all three host builds agree on `0` and an
address+undefined sanitizer run is clean, so the case is well-defined C.
The reduced program answers correctly with
`SELCC_SKIP_IR_PASSES=hoist_loop_invariant_frame_addr`.

Attribution, from `ir_bisect.sh`: skipping the single IR pass
`hoist_loop_invariant_frame_addr` makes it answer correctly, and so does
skipping `detect_hardware_loops`.  Neither pass is wrong on its own --
each is fine with the other disabled -- so it is the interaction.

It is not "hoisting a `FrameAddr` out of a loop that then becomes a
hardware loop": running the hoist *after* detection, where a converted
loop no longer matches the hoist's `Label(top) ... Branch(top)` pattern,
still hangs.  What is left is the long live range the hoist creates
meeting the register pressure a hardware loop imposes, which points at
`regalloc` rather than at either pass.

Tried and did not fix it: giving a hardware loop its back edge in the
allocator's CFG (commit "give a hardware loop its back edge"), which was
a real missing edge -- liveness treated a hardware loop body as
straight-line code run once -- but the edges are added for this case and
the hang survives.

The hardware loops the two configurations produce are otherwise
identical, same trip counts, except that hoisting stops one loop
(`count: 6`) from being converted at all.

What the reduced case's `func_1` looks like: an outer `for (i = 0; i < 6;
i++)` whose body declares a 5x1x7 array of pointers and two small arrays
and fills them in two inner loops, both of which become hardware loops.
The inner block shadows `i`, so the nest is well-defined.

Ruled out by reading the generated code for the reduced case:

  - the frame pointer is balanced across `func_1` (net I6 modification 0),
    so the stack is not walking;
  - the outer loop's counter is loaded, compared against 6, incremented
    and stored back correctly, and its slot is written exactly once in
    the loop, so no spill slot collides with it;
  - both hardware loops have their end label inside the function with a
    sane body, so neither is malformed.

What stands out is register pressure: the hoist lifts the three locals'
frame addresses out of the outer loop and the duplicate-offset path turns
them into a dozen `PASS` copies of one address, all of which the
allocator spills.  Nineteen frame slots are written both inside and
outside the loop.  A spill/reload fault there would leave a wild pointer,
which fits "no output at all" better than a mis-counted loop does.
