// SPDX-License-Identifier: ISC
// cctest_scc_0148_cpp_string.c --- tests/cc/execute/0148-cpp_string.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

#define x(y) #y

int
test_main(void)
{
	char *p;
	p = x(hello)  " is better than bye";

	return (*p == 'h') ? 0 : 1;
}
