// SPDX-License-Identifier: ISC
// cctest_scc_err_0021_void.c --- tests/cc/error/0021-void.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0021-void.c:12: error: bad type conversion requested
.
*/

int
test_main(void)
{
	void f(void);

	return (int) f(); /* @error "a cast of a.*\(C99 6\.5\.4p2\)" */
}
