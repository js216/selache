// SPDX-License-Identifier: ISC
// cctest_scc_0241_init.c --- tests/cc/execute/0241-init.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 8 */

struct a {
	int i;
	char s[10];
};

int i = 3;

int
test_main(void)
{
	char *s;
	struct a b = {i, "hola"};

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
	if (b.i != 3)
		return 11;
	return 0;
}
