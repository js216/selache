// SPDX-License-Identifier: ISC
// cctest_cproc_do_loop.c --- test/test/do-loop.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main (void)
{
	int x = 2, y = 0;
	do {
		if (x == 1)
			continue;
		++y;
	} while (x--);
	return y != 2;
}
