// SPDX-License-Identifier: ISC
// cctest_scc_0213_decay.c --- tests/cc/execute/0213-decay.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

int
f(char *v[])
{
	char *s;

	s = v[0];

	return s[0] == 's' && s[1] == 'h' && s[2] == '\0';
}

int
test_main(void)
{
	int n;

	n = f((char *[]) {"sh", "-c"});

	if (!n)
		return 1;
	return  0;
}
