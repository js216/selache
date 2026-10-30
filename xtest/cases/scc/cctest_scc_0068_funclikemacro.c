// SPDX-License-Identifier: ISC
// cctest_scc_0068_funclikemacro.c --- tests/cc/execute/0068-funclikemacro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define ADD(X, Y) (X + Y)


int
test_main(void)
{
	return ADD(1, 2) - 3;
}
