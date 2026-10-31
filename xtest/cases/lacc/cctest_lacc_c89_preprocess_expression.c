// SPDX-License-Identifier: MIT
// cctest_lacc_c89_preprocess_expression.c --- test/c89/preprocess-expression.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define triple(a) (3 * (a))
#define FOO 2

#if (FOO ? 0 : 1)
# error wrong
#endif
#if BAR == 0 && defined FOO && triple(1) == 3

int test_main(void) {
	return 1;
}

#elif triple(0)
#error Not possible
#endif

#define T1 ((1 ? -1 : (0, 0u)) < 0)

#if T1
# error Should be false
#endif
