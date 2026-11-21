// SPDX-License-Identifier: MIT
// cctest_lacc_c89_constant_integer_type.c --- test/c89/constant-integer-type.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x31 */
/* @exp_ticks 0x6f013 */
/* @sim_err 36374 */
/* @expect_out */

int printf(const char *, ...);

int test_main(void) {
	return printf("%lu, %ld, %ld, %u, %ld\n",
		(long unsigned int)0xF2C889DD98AE1F63,
		(long int)0xFFD2086BDu,
		(long int)0xFFD2086BD,
		0xFFFFFFFF,
		(long int)4294967295);
}
