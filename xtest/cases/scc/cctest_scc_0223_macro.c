// SPDX-License-Identifier: ISC
// cctest_scc_0223_macro.c --- tests/cc/execute/0223-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

#define foo []
#define cat(x, y) x##y
int cat(foo,_);
int cat(a,foo);

int
test_main(void)
{
	return foo_ || afoo;
}
