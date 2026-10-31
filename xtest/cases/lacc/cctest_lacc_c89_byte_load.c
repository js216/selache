// SPDX-License-Identifier: MIT
// cctest_lacc_c89_byte_load.c --- test/c89/byte-load.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x65 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

int test_main(void) {
	unsigned char *b = (unsigned char *)"b2";
	signed char *w = (signed char *)"w3";
	return b[1] + w[1];
}
