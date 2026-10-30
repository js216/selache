// SPDX-License-Identifier: ISC
// cctest_scc_0209_dowhile.c --- tests/cc/execute/0209-dowhile.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	if (1)
		do { } while(0);
	else
		do { } while(0);
	return 0;
}
