// SPDX-License-Identifier: ISC
// cctest_scc_0071_cppelif.c --- tests/cc/execute/0071-cppelif.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#if 0
X
#elif 1
int x = 0;
#else
X
#endif

int
test_main(void)
{
	return x;
}
