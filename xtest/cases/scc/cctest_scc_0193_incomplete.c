// SPDX-License-Identifier: ISC
// cctest_scc_0193_incomplete.c --- tests/cc/execute/0193-incomplete.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */
/* @sources scc_test.c */

/* https://www.open-std.org/jtc1/sc22/wg14/issues/c90/issue0047.html */

struct dummy;

extern struct dummy dummy1;

void *
fun(void)
{
	return &dummy1;
}

int
test_main(void)
{
	return fun() == 0;
}
