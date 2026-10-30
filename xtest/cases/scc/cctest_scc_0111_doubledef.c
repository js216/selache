// SPDX-License-Identifier: ISC
// cctest_scc_0111_doubledef.c --- tests/cc/execute/0111-doubledef.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int foo(void);
int foo(void);
#define FOO 0

int
test_main(void)
{
	return FOO;
}
