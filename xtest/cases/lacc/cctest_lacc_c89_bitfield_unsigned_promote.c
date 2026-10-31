// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield_unsigned_promote.c --- test/c89/bitfield-unsigned-promote.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0x10 */
/* @sim_err 8 */

static struct {
	unsigned f1 : 23;
} f;

int test_main(void) {
	int h = (f.f1 > -1);
	return h;
}
