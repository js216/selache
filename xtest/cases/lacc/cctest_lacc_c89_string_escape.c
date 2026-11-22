// SPDX-License-Identifier: MIT
// cctest_lacc_c89_string_escape.c --- test/c89/string-escape.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x26 */
/* @exp_ticks 0x61688 */
/* @sim_err 63838 */
/* @expect_out */

int puts(const char *s);

const char str[] = "\tconst \af \but \vat \fak \x64 \\? \? \' \" ' \r\n";

int test_main(void) {
	puts(str);
	puts("\1412\142\145");
	return sizeof(str);
}
