// SPDX-License-Identifier: ISC
// cctest_scc_0115_null_comparision.c --- tests/cc/execute/0115-null_comparision.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	return "abc" == (void *)0;
}
