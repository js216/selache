// SPDX-License-Identifier: ISC
// cctest_scc_err_0031_krtypes.c --- tests/cc/error/0031-krtypes.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0031-krtypes.c:32: error: incompatible types when assigning
0031-krtypes.c:33: error: incompatible types when assigning
0031-krtypes.c:34: error: incompatible types when assigning
.
*/

int
f1(char c)
{
	return c;
}

int
f2(float c)
{
	return c;
}

int
f3(int a, ...)
{
	return a;
}

int
test_main(void)
{
	int (*fp)();

	fp = f1; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
	fp = f2;
	fp = f3;

	return 0;
}
