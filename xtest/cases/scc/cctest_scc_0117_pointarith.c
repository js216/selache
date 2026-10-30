// SPDX-License-Identifier: ISC
// cctest_scc_0117_pointarith.c --- tests/cc/execute/0117-pointarith.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int
test_main(void)
{
	int i, *p = &i;

	return p - (int*) 0 == 0;
}
