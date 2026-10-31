// SPDX-License-Identifier: ISC
// cctest_cproc_switch_long_long.c --- test/test/switch-long-long.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

int test_main (void)
{
	switch (0x12300000000) {
	case 0: return 1;
	case 0x12300000000: return 0;
	}
	return 2;
}
