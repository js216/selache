// SPDX-License-Identifier: ISC
// cctest_scc_0024_typedefstruct.c --- tests/cc/execute/0024-typedefstruct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

typedef struct { int x; int y; } s;

s v;

int
test_main(void)
{
	v.x = 1;
	v.y = 2;
	return 3 - v.x - v.y;
}

