# Known failures

Cases here are **not** swept: `run.py` and the Makefile read `cases/`
only. Each one is a miscompile that reproduces but is not yet fixed,
kept so the reproduction is not lost.

## cctest_pf_28821765.c --- a precision loses the conversion's output

`snprintf(buf, n, "…%.2llx…", v)` writes nothing to the buffer and
returns a count that omits the format's literal characters. The DSP does
not finish the case inside the harness's two seconds.

Reducing this case is what found the inlined-`return` defect fixed in
`inline_simple_static_fns` --- `prepend_zeros` has exactly the shape
that broke, and `cctest_inline_void_early_return.c` in `cases/` is the
regression for it. That fix is not enough for this case: with
`prepend_zeros` now left out of line, it still fails.

What is known about what is left:

  * Only `cse_constant_loads` masks it now. Every other pass that used
    to hide it --- the inliners, `propagate_copies`,
    `cse_pure_computations`, `forward_stack_loads`, `constant_fold`,
    `dead_code_eliminate` --- no longer makes any difference.
  * The trigger is a precision in the conversion, nothing else: `%2llx`,
    `%llx`, `%-llx`, `%0llx` and `%#llx` all write correctly, while
    `%.2llx` and `%.0llx` write nothing. Whether the value is octal,
    hex, decimal, `ll` or plain does not matter.
  * `size` reads as zero inside `put_char` for the whole conversion:
    `pos` counts every character but nothing is stored, and the final
    terminator is not written either.

Delta-debugging it automatically does not work yet. The predicate needs
an oracle for undefined behaviour that `gcc -O2 -Wmaybe-uninitialized`
does not provide: two runs reduced the library to a program with an
infinite loop, and then to one that reads half a dozen uninitialised
locals, both of which "fail" for reasons that are not the compiler's.
