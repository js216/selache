// SPDX-License-Identifier: ISC
// cctest_scc_0095_arrayselector.c --- tests/cc/execute/0095-arrayselector.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x19 */
/* @sim_err 8 */

int a[] = {5, [2] = 2, 3};

int
test_main(void)
{
	if (sizeof(a) != 4*sizeof(int))
		return 1;
		
	if (a[0] != 5)
		return 2;
	if (a[1] != 0)
		return 3;
	if (a[2] != 2)
		return 4;
	if (a[3] != 3)
		return 5;
	
	return 0;
}
