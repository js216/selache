// SPDX-License-Identifier: ISC
// cctest_scc_0102_decl.c --- tests/cc/execute/0102-decl.c
// Copyright (c) scc contributors (see LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (scc 66f99bc)

/* @expect 0x0 */
/* @exp_ticks 0x1fb50 */
/* @sim_err 20780 */
/* @expect_out */

#include <stdio.h>

static void
printhello(char *hello[static 1])
{
        puts(*hello);
}

int
test_main(void)
{
        char *p = "Hello, world!";
        char *hello[] = {p};
        printhello(hello);

	return 0;
}
