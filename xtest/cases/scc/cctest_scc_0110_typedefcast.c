// SPDX-License-Identifier: ISC
// cctest_scc_0110_typedefcast.c --- tests/cc/execute/0110-typedefcast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

typedef int myint;
myint x = (myint)1;

int
test_main(void)
{
	return x-1;
}
