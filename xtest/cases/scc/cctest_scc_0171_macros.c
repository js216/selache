// SPDX-License-Identifier: ISC
// cctest_scc_0171_macros.c --- tests/cc/execute/0171-macros.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define X (2)
#define L (0)
#define H (1)
#define Q(x) x

int
test_main(void)
{
	return X == L + H + Q(1) ? 0 : 1;
}
