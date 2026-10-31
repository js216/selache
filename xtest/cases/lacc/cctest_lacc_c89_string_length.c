// SPDX-License-Identifier: MIT
// cctest_lacc_c89_string_length.c --- test/c89/string-length.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1d */
/* @exp_ticks 0xf */
/* @sim_err 8 */

static const char str[] =
	"Hello\0" " world,"
	"\0 this is dog!";

int test_main(void) {
	return sizeof(str) + sizeof("");
}
