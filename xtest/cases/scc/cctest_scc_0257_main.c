// SPDX-License-Identifier: ISC
// cctest_scc_0257_main.c --- tests/cc/execute/0257-main.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
f2(int c)
{
	return c+2;
}

int
f1(int a)
{
	return a+3;
}

int
test_main(void)
{
	int h1 = 5, h2 = 3, h3;

	h3 = f1(h1) + f2(h2);
	if (h3 != 13)
		return 1;
	return 0;
}
