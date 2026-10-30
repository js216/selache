// SPDX-License-Identifier: ISC
// cctest_scc_0243_ternary.c --- tests/cc/execute/0243-ternary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int but, aclick;

int
test_main(void)
{
	int r;

	r = 0;
	if (aclick == 1 && but)
		r = (but == 1) ? 0 : 1;
	return r;
}
