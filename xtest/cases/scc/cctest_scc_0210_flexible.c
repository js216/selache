// SPDX-License-Identifier: ISC
// cctest_scc_0210_flexible.c --- tests/cc/execute/0210-flexible.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct str {
	int a;
	char v[];
};

int
test_main(void)
{
	struct str *p;
	int ary[20];

	p = (struct str *) ary;
	p->a = 2;
	p->v[0] = 1;

	return !(p->a + p->v[0] == 3);
}
