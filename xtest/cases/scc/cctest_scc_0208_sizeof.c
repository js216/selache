// SPDX-License-Identifier: ISC
// cctest_scc_0208_sizeof.c --- tests/cc/execute/0208-sizeof.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define LEN(a)   sizeof((a))/sizeof((a)[0])

int
test_main(void)
{
	char s[] = "bla";

	return !(LEN(s) == 4);
}
