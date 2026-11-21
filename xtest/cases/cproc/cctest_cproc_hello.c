// SPDX-License-Identifier: ISC
// cctest_cproc_hello.c --- test/test/hello.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xd94c */
/* @sim_err 4451 */
/* @expect_out */

int puts(const char *);
int test_main (void)
{
	puts("hello");
	return 0;
}
