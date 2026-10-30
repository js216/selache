// SPDX-License-Identifier: ISC
// cctest_scc_0072_cppelif.c --- tests/cc/execute/0072-cppelif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#if 0
X
#elif 0
X
#elif 1
int x = 0;
#endif

int
test_main(void)
{
	return x;
}
