// SPDX-License-Identifier: ISC
// cctest_scc_0118_voidmain.c --- tests/cc/execute/0118-voidmain.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main(void);
int f();

int
f(int a)
{
	return a;
}

int
test_main(void)
{
	return f(0);
}
