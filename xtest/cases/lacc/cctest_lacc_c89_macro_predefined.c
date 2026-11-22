// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_predefined.c --- test/c89/macro-predefined.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x13 */
/* @exp_ticks 0x50 */
/* @sim_err 13 */

#include <string.h>

char *date = __DATE__;
char *time = __TIME__;

int test_main(void) {
	return strlen(date) + strlen(time);
}
