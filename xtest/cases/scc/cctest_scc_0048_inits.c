// SPDX-License-Identifier: ISC
// cctest_scc_0048_inits.c --- tests/cc/execute/0048-inits.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

struct { int a; int b; int c; } s = {1, 2, 3};

int
test_main(void)
{
	if (s.a != 1)
		return 1;
	if (s.b != 2)
		return 2;
	if (s.c != 3)
		return 3;

	return 0;
}
