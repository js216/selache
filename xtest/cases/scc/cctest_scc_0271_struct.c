// SPDX-License-Identifier: ISC
// cctest_scc_0271_struct.c --- tests/cc/execute/0271-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

struct tt { 
	int sec; 
	char *zone; 
}; 

static struct tt tt1 = {.zone = "UTC"}, *pt1 = &tt1;
static struct tt tt2, *pt2 = &tt2;

int 
test_main(void)
{
	*pt2 = tt1;
	if (tt2.zone == 0)
		return 1 ;

	return 0 ;
}
