// SPDX-License-Identifier: MIT
// cctest_lacc_c89_function_char_args.c --- test/c89/function-char-args.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x1 */
/* @exp_ticks 0x90d5 */
/* @sim_err 5933 */
/* @expect_out */

#include <stdio.h>

int foo(unsigned char c, char s)
{
    return c + s + 1;
}

int test_main(void) {
    char c = -1;
    short s = -2;

    printf("%d\n", foo(c, s));
    return 1;
}
