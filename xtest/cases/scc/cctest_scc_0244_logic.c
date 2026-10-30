// SPDX-License-Identifier: ISC
// cctest_scc_0244_logic.c --- tests/cc/execute/0244-logic.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

int but, aclick;

int
test_main(void)
{
	int r;

	r = 0;
	if (aclick == 1 && but)
		r = but == 1 && aclick == 0;
	if (aclick == 0 && but)
		r = but == 1 || aclick == 0;
	if (aclick == 1 && but == 0)
		r = !but;
	return r;
}
