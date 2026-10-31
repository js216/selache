// SPDX-License-Identifier: MIT
// cctest_lacc_c89_directive_number.c --- test/c89/directive-number.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xffffffc1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#if 'A' == '\301'
#error Wrong
#endif

int test_main(void) {
	return '\301';
}
