// SPDX-License-Identifier: ISC
// cctest_scc_0069_funclikemacro.c --- tests/cc/execute/0069-funclikemacro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define A 3
#define FOO(X,Y,Z) X + Y + Z
#define SEMI ;

int
test_main(void)
{
	if(FOO(1, 2, A) != 6)
		return 1 SEMI
	return FOO(0,0,0);
}
