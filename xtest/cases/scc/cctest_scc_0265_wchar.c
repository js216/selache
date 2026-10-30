// SPDX-License-Identifier: ISC
// cctest_scc_0265_wchar.c --- tests/cc/execute/0265-wchar.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */


int v[1 + (L'\u0040' == 64)];

int
test_main(void)
{
	return !(sizeof(v) == sizeof(int [2]));
}
