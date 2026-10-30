// SPDX-License-Identifier: ISC
// cctest_scc_0046_inits.c --- tests/cc/execute/0046-inits.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

int x = 5;
long y = 6;
int *p = &x;

int
test_main(void)
{
	if (x != 5) 
		return 1;
	if (y != 6)
		return 2;
	if (*p != 5)
		return 3;
	return 0;
}

