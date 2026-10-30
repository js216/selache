// SPDX-License-Identifier: ISC
// cctest_scc_0260_macro.c --- tests/cc/execute/0260-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */


#define f1(c)     c
#define f2()      f1('\n')
#define f3()      f1("h")

int
test_main(void)
{
	int a = f2() == '\n';

	return !(a == 1);
}
