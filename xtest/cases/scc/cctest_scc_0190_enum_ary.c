// SPDX-License-Identifier: ISC
// cctest_scc_0190_enum_ary.c --- tests/cc/execute/0190-enum_ary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

enum { Bla = 0, Bla2 = 1 };

struct node {
	char name[Bla2];
};

int
test_main(void)
{
	return 0;
}
