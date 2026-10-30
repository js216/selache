// SPDX-License-Identifier: ISC
// cctest_scc_err_0025_bad_init.c --- tests/cc/error/0025-bad-init.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0025-bad-init.c:7: warning: initializer-string for array of chars is too long
.
*/

char s2[2] = "foo";

int
test_main(void)
{
	return 0;
}
