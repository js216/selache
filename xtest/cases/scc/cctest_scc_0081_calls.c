// SPDX-License-Identifier: ISC
// cctest_scc_0081_calls.c --- tests/cc/execute/0081-calls.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

int
f1(char *p)
{
	return *p+1;
}

int
test_main(void)
{
	char s = 1;
	int v[1000];
	int f1(char *);

	if (f1(&s) != 2)
		return 1;
	return 0;
}
