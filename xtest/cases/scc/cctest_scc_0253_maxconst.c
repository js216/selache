// SPDX-License-Identifier: ISC
// cctest_scc_0253_maxconst.c --- tests/cc/execute/0253-maxconst.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	unsigned long long u = 18446744073709551615ull;

	if (u != 18446744073709551615u)
		return 1;
	if (u != 0xFFFFFFFFFFFFFFFF)
		return 2;

	return 0;
}
