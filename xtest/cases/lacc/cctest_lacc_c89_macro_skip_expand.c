// SPDX-License-Identifier: MIT
// cctest_lacc_c89_macro_skip_expand.c --- test/c89/macro-skip-expand.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0xf */
/* @exp_ticks 0x21f98 */
/* @sim_err 22265 */
/* @expect_out */

#ifdef FOO
#  if FOO(1, 2)
#    error This should not happen
#  elif FOO(2, 3)
#    error Not this either
#  endif
#endif

int printf(const char *, ...);

int square(int x) {
	return x * x;
}

#define square(x) x

int test_main(void) {
	return printf("square=%d, %d, %d\n", square(square)(2), square(square
		(square(
			square)))
		(2),
		square(2));
}
