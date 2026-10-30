// SPDX-License-Identifier: ISC
// cctest_scc_0103_voidparm.c --- tests/cc/execute/0103-voidparm.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
foo(void)
{
	return 0;
}

int
test_main(void)
{
	return foo();
}
