// SPDX-License-Identifier: ISC
// cctest_scc_0123_doubleconst.c --- tests/cc/execute/0123-doubleconst.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

double x = 100;

int
test_main(void)
{
	return x < 1;
}
