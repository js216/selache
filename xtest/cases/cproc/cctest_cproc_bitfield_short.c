// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_short.c --- test/test/bitfield-short.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

struct {
	short x : 7;
} s = {.x = -64};

int test_main (void)
{
	return s.x > 0;
}
