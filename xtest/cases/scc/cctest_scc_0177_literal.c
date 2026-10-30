// SPDX-License-Identifier: ISC
// cctest_scc_0177_literal.c --- tests/cc/execute/0177-literal.c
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
	return 0;
}

int
test_main(void)
{
	return cmp((int []) {1, 2, 3, 4});
}
