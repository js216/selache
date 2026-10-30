// SPDX-License-Identifier: ISC
// cctest_scc_0238_align.c --- tests/cc/execute/0238-align.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct a {
	char c;
	int i;
};

int
test_main(void)
{
	struct a s[2] = {
		{.c = 64, .i = 3},
		{.c = 64, .i = 6}
	};

	if (s[0].i != 3)
		return 1;
	if (s[1].i != 6)
		return 2;

	return 0;
}
