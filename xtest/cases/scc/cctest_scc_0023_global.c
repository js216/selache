// SPDX-License-Identifier: ISC
// cctest_scc_0023_global.c --- tests/cc/execute/0023-global.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int x;

int
test_main(void)
{
	x = 0;
	return x;
}

