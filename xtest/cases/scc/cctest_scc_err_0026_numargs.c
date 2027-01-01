// SPDX-License-Identifier: ISC
// cctest_scc_err_0026_numargs.c --- tests/cc/error/0026-numargs.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0026-numargs.c:18: error: incompatible type for argument 1 in function call
0026-numargs.c:19: error: incompatible type for argument 2 in function call
0026-numargs.c:20: error: too many arguments in function call
.
*/

int
fn(int a, int b)
{
	return a+b;
}

int
test_main(void)
{
	fn("a", 1); /* @error "argument 1 of fn.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
	fn(1, "a");
	fn(1, 2, 3);

	return 0;
}
