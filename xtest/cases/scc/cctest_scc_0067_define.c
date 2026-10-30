// SPDX-License-Identifier: ISC
// cctest_scc_0067_define.c --- tests/cc/execute/0067-define.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define X 6 / 2

int
test_main(void)
{
	return X - 3;
}
