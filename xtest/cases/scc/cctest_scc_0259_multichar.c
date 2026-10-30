// SPDX-License-Identifier: ISC
// cctest_scc_0259_multichar.c --- tests/cc/execute/0259-multichar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */


int
test_main(void)
{
	int a = L'\u00a1';

	if (a != 0xa1)
		return 1;
	if (L'\u00a1' != 0xa1)
		return 2;
	if (L'\U000000b1' != 0xb1)
		return 3;

	return 0;
}
