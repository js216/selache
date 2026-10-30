// SPDX-License-Identifier: ISC
// cctest_scc_0008_dowhilestmt.c --- tests/cc/execute/0008-dowhilestmt.c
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
	do 
		x = x - 1;
	while(x);
	return x;
}
