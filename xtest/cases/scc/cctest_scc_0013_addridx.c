// SPDX-License-Identifier: ISC
// cctest_scc_0013_addridx.c --- tests/cc/execute/0013-addridx.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	int x;
	int *p;
	
	x = 0;
	p = &x;
	return p[0];
}
