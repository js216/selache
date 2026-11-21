// SPDX-License-Identifier: MIT
// cctest_lacc_c89_integer_suffix.c --- test/c89/integer-suffix.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x20 */
/* @exp_ticks 0x487d2 */
/* @sim_err 23754 */
/* @expect_out */

int printf(const char *str, ...);

int test_main(void) {
	return printf("%lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu, %lu\n",
		(long unsigned int)(sizeof(42)),
		(long unsigned int)(sizeof(42l)),
		(long unsigned int)(sizeof(42L)),
		(long unsigned int)(sizeof(42u)),
		(long unsigned int)(sizeof(42U)),
		(long unsigned int)(sizeof(42ul)),
		(long unsigned int)(sizeof(42uLL)),
		(long unsigned int)(sizeof(42ULL)),
		(long unsigned int)(sizeof(42llU)),
		(long unsigned int)(sizeof(42LLu)),
		(long unsigned int)(sizeof(42LLU)));
}
