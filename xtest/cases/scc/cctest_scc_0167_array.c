// SPDX-License-Identifier: ISC
// cctest_scc_0167_array.c --- tests/cc/execute/0167-array.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

int arr1[][3] = {
	{ 2, 7, 5, },
	{ 5, 1, 2, },
};

int arr2[2][3] = {
	2, 7, 5,
	5, 1, 2
};

int
test_main(void)
{
	return !(arr1[1][2] == arr2[1][2]);
}
