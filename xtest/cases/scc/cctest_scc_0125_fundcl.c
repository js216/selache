// SPDX-License-Identifier: ISC
// cctest_scc_0125_fundcl.c --- tests/cc/execute/0125-fundcl.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int f(int a), g(int a), a;


int
test_main(void)
{
	return f(1) - g(1);
}

int
f(int a)
{
	return a;
}

int
g(int a)
{
	return a;
}
