// SPDX-License-Identifier: MIT
// cctest_lacc_c89_bitfield.c --- test/c89/bitfield.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1f */
/* @exp_ticks 0x46390 */
/* @sim_err 46022 */
/* @expect_out */

int printf(const char *, ...);

struct {
	unsigned f2 : 13;
	signed f3 : 19;
	int f5;
	signed f6 : 17;
	signed f7 : 7;
} f = {30, 374, 1UL, -269, -2};

int test_main(void) {
	return printf("{%u, %d, %d, %d, %d} size=%lu\n",
		f.f2, f.f3, f.f5, f.f6, f.f7, (long unsigned int)(sizeof(f)));
}
