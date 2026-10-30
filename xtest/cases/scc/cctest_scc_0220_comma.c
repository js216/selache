// SPDX-License-Identifier: ISC
// cctest_scc_0220_comma.c --- tests/cc/execute/0220-comma.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int a;

int
f1()
{
	return a = 2;
}

int
f2()
{
	return a += 1;
}

int
test_main(void)
{
	if (f1(), f2() != 3)
		return 1;
	return 0;
}
