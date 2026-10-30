// SPDX-License-Identifier: ISC
// cctest_scc_0019_selfrefstruct.c --- tests/cc/execute/0019-selfrefstruct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

int
test_main(void)
{
	struct S { struct S *p; int x; } s;
	
	s.x = 0;
	s.p = &s;
	return s.p->p->p->p->p->x;
}

