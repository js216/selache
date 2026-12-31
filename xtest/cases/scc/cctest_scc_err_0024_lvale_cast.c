// SPDX-License-Identifier: ISC
// cctest_scc_err_0024_lvale_cast.c --- tests/cc/error/0024-lvale-cast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0024-lvale-cast.c:12: error: lvalue required in operation
.
*/

int
test_main(void)
{
	int a;

	(char) a = 1025; /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */

	return (a == 1) ? 0 : 1;
}
