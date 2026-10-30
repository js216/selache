// SPDX-License-Identifier: ISC
// cctest_scc_0245_comma.c --- tests/cc/execute/0245-comma.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int but, aclick;

int
test_main(void)
{
	int r;

	aclick = 1;
	but = 1;
	r = 1;
	if (aclick == 1 && but == 1)
		r = ((aclick = 0) + 1 , aclick);
	return r;
}
