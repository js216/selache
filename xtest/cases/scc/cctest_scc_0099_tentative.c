// SPDX-License-Identifier: ISC
// cctest_scc_0099_tentative.c --- tests/cc/execute/0099-tentative.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int x, x = 3, x;

int
test_main(void)
{
	if (x != 3)
		return 0;

	x = 0;
	return x;
}

