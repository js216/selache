// SPDX-License-Identifier: ISC
// cctest_scc_0176_macro.c --- tests/cc/execute/0176-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

#ifdef __STDC__
#define __(proto) proto
#else
#define __(proto) ()
#endif

extern int func __((int, int));

int
test_main(void)
{
	int (*fun)(int,int) = func;

	return (*func)(2, 1);
}

int
func(int a, int b)
{
	return a - b - 1;
}
