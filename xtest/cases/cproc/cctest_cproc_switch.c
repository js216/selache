// SPDX-License-Identifier: ISC
// cctest_cproc_switch.c --- test/test/switch.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x14 */
/* @sim_err 8 */

int x;
int test_main (void)
{
	switch (x) {
	case 3: return 1;
	case 52: return 2;
	case -3: return 3;
	default: return 4;
	case 0: return 0;
	case 101: return 5;
	}
  return 0;
}
