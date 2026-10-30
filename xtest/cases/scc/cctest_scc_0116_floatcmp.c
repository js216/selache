// SPDX-License-Identifier: ISC
// cctest_scc_0116_floatcmp.c --- tests/cc/execute/0116-floatcmp.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int
test_main(void)
{
	int a = 0;
	float f = a + 1;

	return f == a;
}
