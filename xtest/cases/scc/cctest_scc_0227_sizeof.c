// SPDX-License-Identifier: ISC
// cctest_scc_0227_sizeof.c --- tests/cc/execute/0227-sizeof.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int
test_main(void)
{
	char s[sizeof "\0a" - 1] = "\0a";

	if (s[0] != 0 && s[1] != 'a')
		return 1;
	return 0;
}
