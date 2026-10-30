// SPDX-License-Identifier: ISC
// cctest_scc_0251_mul.c --- tests/cc/execute/0251-mul.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	int a = -2;
	unsigned b = 2;

	if (!(a * 2 == -4))
		return 1;
	if (!(b * 2 == 4))
		return 2;
	if (!(b * 8 == 16))
		return 3;
	return 0;
}
