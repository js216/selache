// SPDX-License-Identifier: ISC
// cctest_scc_0276_array.c --- tests/cc/execute/0276-array.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int arr[2] = { 0, 2 };

int
test_main(void)
{
	return arr[0]++;
}
