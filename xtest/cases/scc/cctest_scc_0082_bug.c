// SPDX-License-Identifier: ISC
// cctest_scc_0082_bug.c --- tests/cc/execute/0082-bug.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define x(y) ((y) + 1)

int
test_main(void)
{
	int x;
	int y;
	
	y = 0;
	x = x(y);
	
	if(x != 1)
		return 1;
	
	return 0;
}

