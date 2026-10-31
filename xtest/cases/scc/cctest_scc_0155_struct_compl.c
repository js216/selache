// SPDX-License-Identifier: ISC
// cctest_scc_0155_struct_compl.c --- tests/cc/execute/0155-struct_compl.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

extern struct X x;
int foo();

int test_main()
{
	extern struct X x;
	return &x == 0;
}

struct X {int v;} x;

int foo()
{
	x.v = 0;
	return x.v;
}
