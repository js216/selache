// SPDX-License-Identifier: ISC
// cctest_cproc_struct_copy.c --- test/test/struct-copy.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

struct s {
	int i;
	char s[5];
	float f;
} x = {123};

int test_main (void)
{
	struct s y = x;
	return y.i != 123;
}
