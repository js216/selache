// SPDX-License-Identifier: ISC
// cctest_scc_0164_struct.c --- tests/cc/execute/0164-struct.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

struct S { int a; int b; };
struct S *s = &(struct S) { 1, 2 };

int
test_main(void)
{
	if(s->a != 1)
		return 1;
	if(s->b != 2)
		return 2;
	return 0;
}
