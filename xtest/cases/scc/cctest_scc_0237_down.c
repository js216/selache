// SPDX-License-Identifier: ISC
// cctest_scc_0237_down.c --- tests/cc/execute/0237-down.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

/*
 * Regression test for incorrect typing in binary operations
 * in the qbe backend.
 */

int
test_main(void)
{
	long long l = 1ll < 34;

	l = l + 1;

	return l == 1;
}
