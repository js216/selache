// SPDX-License-Identifier: ISC
// cctest_scc_0027_charval.c --- tests/cc/execute/0027-charval.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

int
test_main(void)
{
	char *p;
	
	p = "hello";
	return p[0] - 104;
}
