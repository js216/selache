// SPDX-License-Identifier: ISC
// cctest_scc_0184_esc_macro.c --- tests/cc/execute/0184-esc_macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define VALUE "ab\"c"

int
test_main(void)
{
	const char *value = VALUE;

	return 0;
}
