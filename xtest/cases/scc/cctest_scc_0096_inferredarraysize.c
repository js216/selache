// SPDX-License-Identifier: ISC
// cctest_scc_0096_inferredarraysize.c --- tests/cc/execute/0096-inferredarraysize.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int a[] = {1, 2, 3, 4};

int
test_main(void)
{
	if (sizeof(a) != 4*sizeof(int))
		return 1;
	
	return 0;
}
