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

selcc's output never returns; CCES and both hosts answer `0xd7686024` on
the same DSP.  Confirmed twice with the board idle.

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
