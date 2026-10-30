// SPDX-License-Identifier: ISC
// cctest_scc_0212_krtypes.c --- tests/cc/execute/0212-krtypes.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x23 */
/* @sim_err 8 */

int
f1(int a)
{
	return a-1;
}

int
f2(double a)
{
	return 0;
}

int
f3(int (*p)(), int a)
{
	return (*p)(a);
}

int
test_main(void)
{
	int (*fp1)();
	int (*fp2)(int (*)(int), int);

	fp1 = f1;
	if ((*fp1)(1) != 0)
		return 1;
	fp1 = f2;
	if ((*fp1)(0) != 0)
		return 2;
	fp2 = f3;
	if ((fp2)(f1, 1) != 0)
		return 3;

	return 0;
}
