// SPDX-License-Identifier: ISC
// cctest_scc_0169_string.c --- tests/cc/execute/0169-string.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x4f */
/* @sim_err 13 */

char s0[] = "foo";
char s1[7] = "foo";
char s2[3] = "foo";
char s3[] = {"foo"};
char *p = "foo";

int
cmp(char *s1, char *s2)
{
	while (*s1 && *s1++ == *s2++)
		;
	return *s1;
}

int
test_main(void)
{
	if (sizeof(s0) != 4 || cmp(s0, "foo"))
		return 1;
	if (cmp(s1, "foo"))
		return 1;
	if (s2[0] != 'f' || s2[1] != 'o')
		return 1;
	if (sizeof(s3) != 4 || cmp(s3, "foo"))
		return 1;
	return 0;
}
