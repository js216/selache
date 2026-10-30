// SPDX-License-Identifier: ISC
// cctest_scc_0263_macro.c --- tests/cc/execute/0263-macro.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

typedef int cc;

#define cc(cc, ...) for(__VA_ARGS__) cc += 2;

int
test_main(void)
{
	int i, c = 0;

	cc (c, i = 0; i < 3; i++)

	return !(c == 6);
}
