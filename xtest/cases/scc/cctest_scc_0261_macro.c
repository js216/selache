// SPDX-License-Identifier: ISC
// cctest_scc_0261_macro.c --- tests/cc/execute/0261-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define A(sizeof) sizeof(c)

int
f(int a)
{
	return a + 1;
}

int
test_main(void)
{
	int c = 0;

	return !(A(f) == 1);
}
