// SPDX-License-Identifier: ISC
// cctest_scc_0256_ary.c --- tests/cc/execute/0256-ary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int f1(int b[static 3])
{
	return b[0] + 1;
}

int f2(int b[volatile 3])
{
	return b[0] + 2;
}

int
test_main(void)
{
	int a[10] = {1, 2, 3};
	int b[10] = {4, 5, 6};

	return !(f1(a) + f2(b) == 8);
}
