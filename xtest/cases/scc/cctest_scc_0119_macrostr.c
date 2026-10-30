// SPDX-License-Identifier: ISC
// cctest_scc_0119_macrostr.c --- tests/cc/execute/0119-macrostr.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

#define B "b"

char s[] = "a" B "c";

int
test_main(void)
{
	if (s[0] != 'a')
		return 1;
	if (s[1] != 'b')
		return 2;
	if (s[2] != 'c')
		return 3;
	if (s[3] != '\0')
		return 4;
	return 0;
}
