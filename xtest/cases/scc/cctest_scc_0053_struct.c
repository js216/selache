// SPDX-License-Identifier: ISC
// cctest_scc_0053_struct.c --- tests/cc/execute/0053-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	struct T { int x; };
	{
		struct T s;
		s.x = 0;
		return s.x;
	}
}
