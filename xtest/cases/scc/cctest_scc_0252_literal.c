// SPDX-License-Identifier: ISC
// cctest_scc_0252_literal.c --- tests/cc/execute/0252-literal.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
cmp(int *v)
{
	if (v[0] != 1)
		return 1;
	if (v[1] != 2)
		return 2;
	if (v[2] != 3)
		return 3;
	if (v[3] != 4)
		return 4;
	if (v[4] != 69)
		return 5;
	return 0;
}

int
set(int *a)
{
	*a = 69;
	return 1;
}

int
test_main(void)
{
	int a;

	set(&a);
	return cmp((int []) {1, 2, 3, 4, a});
}
