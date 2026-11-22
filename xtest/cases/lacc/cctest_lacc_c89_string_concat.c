// SPDX-License-Identifier: MIT
// cctest_lacc_c89_string_concat.c --- test/c89/string-concat.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xd */
/* @exp_ticks 0x1d70c */
/* @sim_err 19295 */
/* @expect_out */

int puts(const char *s);

char str[] =
	"Hel" \
	"lo"
	" "
	"wo" "rld"    "!";

int test_main(void) {
	puts(str);
	return sizeof(str);
}
