// SPDX-License-Identifier: ISC
// cctest_scc_0249_mod.c --- tests/cc/execute/0249-mod.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	int a = -1;
	unsigned b = 3, c = 10;

	if (!(a % 2 == -1))
		return 1;
	if (!(b % 2 == 1))
		return 2;
	if (!(c % 8 == 2))
		return 2;

	return 0;
}
