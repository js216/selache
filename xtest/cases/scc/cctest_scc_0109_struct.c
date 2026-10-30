// SPDX-License-Identifier: ISC
// cctest_scc_0109_struct.c --- tests/cc/execute/0109-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct S1 { int x; };
struct S2 { struct S1 s1; };

int
test_main(void)
{
	struct S2 s2;
	s2.s1.x = 1;
	return 0;
}
