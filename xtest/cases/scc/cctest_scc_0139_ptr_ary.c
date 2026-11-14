// SPDX-License-Identifier: ISC
// cctest_scc_0139_ptr_ary.c --- tests/cc/execute/0139-ptr_ary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

int
test_main(void)
{
	char arr[2][4], (*p)[4], *q;
	int v[4];

	p = arr;
	q = &arr[1][3];
	arr[1][3] = 2;
	v[0] = 2;

	if (arr[1][3] != 2)
		return 1;
	if (p[1][3] != 2)
		return 2;
	if (*q != 2)
		return 3;
	if (*v != 2)
		return 4;

	return 0;
}
