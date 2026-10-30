// SPDX-License-Identifier: ISC
// cctest_scc_0092_fptr.c --- tests/cc/execute/0092-fptr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

int
zero()
{
	return 0;
}

struct S
{
	int (*zerofunc)();
} s = { &zero };

struct S *
anon()
{
	return &s;
}

typedef struct S * (*fty)();

fty
go()
{
	return &anon;
}

int
test_main(void)
{
	return go()()->zerofunc();
}
