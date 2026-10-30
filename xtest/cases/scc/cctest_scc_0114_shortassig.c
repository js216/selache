// SPDX-License-Identifier: ISC
// cctest_scc_0114_shortassig.c --- tests/cc/execute/0114-shortassig.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	short s = 1;
	long l = 1;

	s -= l;
	return s;
}
