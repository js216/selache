// SPDX-License-Identifier: ISC
// cctest_scc_0173_macro.c --- tests/cc/execute/0173-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define x f
#define y() f

typedef struct { int f; } S;

int
test_main(void)
{
	S s;

	s.x = 0;
	return s.y();
}
