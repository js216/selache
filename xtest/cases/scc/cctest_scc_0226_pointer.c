// SPDX-License-Identifier: ISC
// cctest_scc_0226_pointer.c --- tests/cc/execute/0226-pointer.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

char *
f1()
{
	return 1,2,3, (void *) 0;
}

char *
f2()
{
	return 1,2,3, 0 ? "" : 0;
}

int
test_main(void)
{
	if (f1())
		return 1;
	if (f2())
		return 2;
	return 0;
}
