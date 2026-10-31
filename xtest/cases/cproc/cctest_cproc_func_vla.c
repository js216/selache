// SPDX-License-Identifier: ISC
// cctest_cproc_func_vla.c --- test/test/func-vla.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int f(int n, long long (*a)[n]) {
	return sizeof *a;
}

int test_main (void)
{
	long long a[5];
	return f(5, &a) != sizeof a;
}
