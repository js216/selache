// SPDX-License-Identifier: ISC
// cctest_scc_0006_whilestmt.c --- tests/cc/execute/0006-whilestmt.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	int x;

	x = 50;
	while (x)
		x = x - 1;
	return x;
}
