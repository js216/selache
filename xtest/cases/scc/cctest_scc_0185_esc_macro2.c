// SPDX-License-Identifier: ISC
// cctest_scc_0185_esc_macro2.c --- tests/cc/execute/0185-esc_macro2.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define EXPECT_VALUE         "{[\"-0123456789tfn"

int
test_main(void)
{
	char *p = EXPECT_VALUE;

	return 0;
}
