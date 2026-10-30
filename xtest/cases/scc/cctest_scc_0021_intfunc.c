// SPDX-License-Identifier: ISC
// cctest_scc_0021_intfunc.c --- tests/cc/execute/0021-intfunc.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
foo(int a, int b)
{
	return 2 + a - b;
}

int
test_main(void)
{
	return foo(1, 3);
}

