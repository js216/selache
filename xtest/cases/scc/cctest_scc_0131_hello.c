// SPDX-License-Identifier: ISC
// cctest_scc_0131_hello.c --- tests/cc/execute/0131-hello.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x1b2d0 */
/* @sim_err 17810 */
/* @expect_out */

#include <stdio.h>

int
test_main(void)
{
	printf("hello world\n");
	return 0;
}
