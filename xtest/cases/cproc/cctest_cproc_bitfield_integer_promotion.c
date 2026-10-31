// SPDX-License-Identifier: ISC
// cctest_cproc_bitfield_integer_promotion.c --- test/test/bitfield-integer-promotion.c
// Copyright (c) 2019-2026 Michael Forney (cases/cproc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (cproc d1c53dd)

/* @expect 0x0 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

struct {
	unsigned a : 2;
} s;

int test_main (void)
{
	return -1 > s.a;
}
