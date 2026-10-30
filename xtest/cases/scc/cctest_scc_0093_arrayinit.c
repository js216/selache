// SPDX-License-Identifier: ISC
// cctest_scc_0093_arrayinit.c --- tests/cc/execute/0093-arrayinit.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

int a[3] = {0, 1, 2};

int
test_main(void)
{
	if (a[0] != 0)
		return 1;
	if (a[1] != 1)
		return 2;
	if (a[2] != 2)
		return 3;
	
	return 0;
}
