// SPDX-License-Identifier: MIT
// cctest_lacc_c89_array.c --- test/c89/array.c
// Copyright (c) 2015 Lars Kirkholt Melhus (cases/lacc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (lacc 3083984)

/* @expect 0x5 */
/* @exp_ticks 0xf */
/* @sim_err 8 */

extern char bytes[4];

char bytes[] = {1, 2, 3, 4};

char numbers[4] = "1234";

int test_main(void)
{
    int foo[2];
    int bar[4][2][1];

    foo[0] = 1;
    bar[2][1][0] = 4;

    return foo[0] + bar[2][1][0];
}
