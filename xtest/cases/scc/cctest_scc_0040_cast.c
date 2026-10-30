// SPDX-License-Identifier: ISC
// cctest_scc_0040_cast.c --- tests/cc/execute/0040-cast.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x12 */
/* @sim_err 8 */

int
test_main(void)
{
	void *p;
	int x;
	
	x = 2;
	p = &x;
	
	if(*((int*)p) != 2)
		return 1;
	return 0;
}
