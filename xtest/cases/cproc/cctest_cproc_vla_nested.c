// SPDX-License-Identifier: ISC
// cctest_cproc_vla_nested.c --- test/test/vla-nested.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int l;
int f(int x) {
	l += x;
	return x;
}
int test_main (void)
{
	int r = 0;
	int (*p[f(2)])[f(3)];
	r += l != 5;
	r += sizeof p != sizeof(int (*[2])[3]);
	r += sizeof **p != sizeof(int[3]);
	return r;
}
