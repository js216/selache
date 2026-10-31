// SPDX-License-Identifier: MIT
// cctest_lacc_c89_constant_address_index.c --- test/c89/constant-address-index.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x64 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static void
	*p = (void*) &((char*)50)[2],
	*q = (void*) &((char*)50)[-2];

int test_main(void) {
	unsigned long v = (unsigned long) p + (unsigned long) q;
	return v;
}
