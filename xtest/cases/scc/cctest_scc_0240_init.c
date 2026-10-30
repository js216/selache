// SPDX-License-Identifier: ISC
// cctest_scc_0240_init.c --- tests/cc/execute/0240-init.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x2e */
/* @sim_err 8 */

struct a {
	int i;
	char s[10];
};

int
test_main(void)
{
	char *s;
	struct a b = {0, "hola"};

	s = b.s;
	if (s[0] != 'h')
		return 1;
	if (s[1] != 'o')
		return 2;
	if (s[2] != 'l')
		return 3;
	if (s[3] != 'a')
		return 4;
	if (s[4] != '\0')
		return 5;
	if (s[5] != '\0')
		return 6;
	if (s[6] != '\0')
		return 7;
	if (s[7] != '\0')
		return 8;
	if (s[8] != '\0')
		return 9;
	if (s[9] != '\0')
		return 10;
	return 0;
}
