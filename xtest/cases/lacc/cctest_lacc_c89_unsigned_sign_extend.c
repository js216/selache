// SPDX-License-Identifier: MIT
// cctest_lacc_c89_unsigned_sign_extend.c --- test/c89/unsigned-sign-extend.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x6f */
/* @exp_ticks 0x2405 */
/* @sim_err 1476 */
/* @expect_out */

int putchar(int c);

int test_main(void) {
	char *data = "Hello World!", *ptr;
	int offset = 4;
	int diff = -2;

	ptr = data + offset + diff - diff;

	return putchar(*ptr);
}
