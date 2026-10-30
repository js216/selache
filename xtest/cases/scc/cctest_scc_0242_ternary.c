// SPDX-License-Identifier: ISC
// cctest_scc_0242_ternary.c --- tests/cc/execute/0242-ternary.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int but, aclick;

int
test_main(void)
{
	if (aclick == 1 && but)
		(but == 1) ? 0 : 1;
	return 0;
}
