// SPDX-License-Identifier: ISC
// cctest_scc_0162_array.c --- tests/cc/execute/0162-array.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

int arr[3] = {[2] = 2, [0] = 0, [1] = 1};

int
test_main(void)
{
	if(arr[0] != 0)
		return 1;
	if(arr[1] != 1)
		return 2;
	if(arr[2] != 2)
		return 3;
	return 0;
}
