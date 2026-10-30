// SPDX-License-Identifier: ISC
// cctest_scc_0050_inits.c --- tests/cc/execute/0050-inits.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

int x = 10;

struct S {int a; int *p;};
struct S s = { .p = &x, .a = 1};

int
test_main(void)
{
	if(s.a != 1)
		return 1;
	if(*s.p != 10)
		return 2;
	return 0;
}
