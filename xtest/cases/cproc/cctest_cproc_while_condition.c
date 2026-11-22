// SPDX-License-Identifier: ISC
// cctest_cproc_while_condition.c --- test/test/while-condition.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x1d51b */
/* @sim_err 19215 */

int test_main (void)
{
	double x = 1;

	while (x)
		x /= 2;
	return x;
}
