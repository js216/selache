// SPDX-License-Identifier: ISC
// cctest_scc_0168_array.c --- tests/cc/execute/0168-array.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int arr[][3][5] = {
	{
		{ 0, 0, 3, 5 },
		{ 1, [3] = 6, 7 },
	},
	{
		{ 1, 2 },
		{ [4] = 7, },
	},
};

int
test_main(void)
{
	return !(arr[0][1][4] == arr[1][1][4]);
}
