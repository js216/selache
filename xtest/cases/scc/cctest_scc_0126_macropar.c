// SPDX-License-Identifier: ISC
// cctest_scc_0126_macropar.c --- tests/cc/execute/0126-macropar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define F(a, b) a
int
test_main(void)
{
	return F(, 1) 0;
}
