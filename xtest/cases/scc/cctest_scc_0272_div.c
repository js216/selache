// SPDX-License-Identifier: ISC
// cctest_scc_0272_div.c --- tests/cc/execute/0272-div.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x86 */
/* @sim_err 22 */

double g = 3.0;

int
test_main(void)
{
	float f;
	double d;

	f = g / 4;
	d = g / 3;

	if (f == 0 || f == 0)
		return 1;
	return 0;
}
