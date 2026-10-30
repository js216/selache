// SPDX-License-Identifier: ISC
// cctest_scc_0090_fptr.c --- tests/cc/execute/0090-fptr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

struct S
{
	int	(*fptr)();
};

int
foo()
{
	return 0;
}

int
test_main(void)
{
	struct S v;
	
	v.fptr = foo;
	return v.fptr();
}

