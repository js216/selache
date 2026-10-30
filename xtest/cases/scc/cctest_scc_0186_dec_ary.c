// SPDX-License-Identifier: ISC
// cctest_scc_0186_dec_ary.c --- tests/cc/execute/0186-dec_ary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

struct node {
	int index;
};

struct node nodes[2];

int
test_main(void)
{
	int d = 1, c;

	d = 1;
	c = nodes[--d].index++;
	if (d != 0 || nodes[0].index != 1)
		return 1;

	d = -1;
	c = nodes[++d].index--;
	if (d != 0 || nodes[0].index != 0)
		return 2;

	return 0;
}
