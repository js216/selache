// SPDX-License-Identifier: ISC
// cctest_cproc_conditional_struct.c --- test/test/conditional-struct.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

struct s {
	int x;
};
int test_main (void)
{
	struct s a = {1}, b = {2};
	return (a.x ? b : a).x != 2;
}
