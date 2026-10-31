// SPDX-License-Identifier: MIT
// cctest_lacc_c89_preprocessor_expression.c --- test/c89/preprocessor-expression.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

#define A 9223372036854775807L
#define B 2147483647

int a =
#if (A >= B)
   1
#else
   2
#endif
;

#if (0xFFFFFFFFFFFFFFFF <= 42)
#  error Unsigned compare failed!
#endif

int test_main(void) {
   return a;
}
