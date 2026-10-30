// SPDX-License-Identifier: ISC
// cctest_scc_0108_bug.c --- tests/cc/execute/0108-bug.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	int i;

	for(i = 0; i < 10; i++)
		if (!i)
			continue;
	
	return 0;
}
