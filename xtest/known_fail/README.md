# Known failures

Cases here are **not** swept: `run.py` and the Makefile read `cases/`
only. Each one is a miscompile that reproduces but is not yet fixed,
kept so the reproduction is not lost.

## cctest_pf_28821765.c --- two `*` fields after another snprintf

`snprintf(buf, 8, "[%-0*.*llo]", 2, 2, v)` never returns inside the
harness's two seconds, but only when another snprintf ran before it.

Reducing this case is what found the inlined-`return` defect fixed in
`inline_simple_static_fns`; `cctest_inline_void_early_return.c` in
`cases/` is the regression for it. That fix is not enough here.

What is established:

  * Both `*` fields are needed. `%-0*llo` and `%-0.*llo` pass; `%*.*llo`
    and `%-0*.*llo` hang. Neither the conversion letter nor the length
    modifier matters.
  * A preceding snprintf call is needed. The same call on its own
    passes, and so does every pair of formats without two `*` fields --
    including two identical ones.
  * Only `cse_constant_loads` masks it. The inliners,
    `propagate_copies`, `cse_pure_computations`, `forward_stack_loads`,
    `constant_fold` and `dead_code_eliminate` no longer make any
    difference.
  * The buffer is right when the call does return: with one `*` the
    output and the terminator both land where they should.

What does not work:

  * Instrumenting the library. Recording `width` alone leaves the hang
    in place, but any change to `put_padding` or to `emit_number`'s call
    sites -- a clamp, a second global -- makes the case pass, and then
    the recorded counts are unremarkable (`width` 2, padding -19 and 0).
    Every observation that would say which loop runs away also removes
    it.
  * Delta-debugging it automatically. The predicate needs an oracle for
    undefined behaviour that `gcc -O2 -Wmaybe-uninitialized` does not
    provide: one run reduced the library to an infinite loop, another to
    a program reading half a dozen uninitialised locals, and both "fail"
    for reasons that are not the compiler's.
