// SPDX-License-Identifier: MIT
// cctest_lacc_c89_initialize_null.c --- test/c89/initialize-null.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define NULL (void *) 0

char *str = NULL;

int test_main(void) {
	return 0;
}
