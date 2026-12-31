// SPDX-License-Identifier: ISC
// cctest_scc_err_0017_duplicatefunc.c --- tests/cc/error/0017-duplicatefunc.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @rejects */

/*
PATTERN:
0017-duplicatefunc.c:15: error: redefinition of 'test_main'
.
*/

int
test_main(void)
{
	return 0;
}

int
test_main() /* @error "function.*\(C99 6\.9p3, p5\)" */
{
	return 0;
}

