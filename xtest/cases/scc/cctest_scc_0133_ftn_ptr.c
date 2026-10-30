// SPDX-License-Identifier: ISC
// cctest_scc_0133_ftn_ptr.c --- tests/cc/execute/0133-ftn_ptr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
foo(void)
{
	return 0;
}

int
bar(void)
{
	return 24;
}

int
test_main(void)
{
	return (1 ? foo : bar)();
}
