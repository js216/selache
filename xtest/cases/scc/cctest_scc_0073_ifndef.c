// SPDX-License-Identifier: ISC
// cctest_scc_0073_ifndef.c --- tests/cc/execute/0073-ifndef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#ifndef DEF
int x = 0;
#endif

#define DEF

#ifndef DEF
X
#endif

int
test_main(void)
{
	return x;
}
