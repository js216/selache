// SPDX-License-Identifier: ISC
// cctest_scc_0097_extern.c --- tests/cc/execute/0097-extern.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

extern int x;

int test_main(void)
{
	return 0;
}
