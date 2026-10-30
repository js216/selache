// SPDX-License-Identifier: ISC
// cctest_scc_0132_forward.c --- tests/cc/execute/0132-forward.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

struct S *x;
struct S {
	int i;
	struct S *next;
};

int
test_main(void)
{
	struct S y, *p;
	unsigned n;

	y.i = 0;
	y.next = 0;
	x = &y;
	*x = y;

	for (n = 0, p = &y; p; ++n, p = p->next)
		;
	return n-1;
}
