// SPDX-License-Identifier: ISC
// cctest_cproc_if_char.c --- test/test/if-char.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main (void)
{
	if ((unsigned char)0x100)
		return 1;
	return 0;
}
