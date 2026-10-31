// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_repeat_expand.c --- test/c89/macro-repeat-expand.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define __STD_TYPE		
#define __UQUAD_TYPE unsigned long int
#define __DEV_T_TYPE __UQUAD_TYPE

__STD_TYPE __UQUAD_TYPE __dev_t;

int test_main(void) {
	return 0;
}
