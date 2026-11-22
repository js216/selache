// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_72_long_long_constant.c --- tests/tests2/72_long_long_constant.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x3f6d6 */
/* @sim_err 41568 */
/* @expect_out */

#include <stdio.h>

int test_main(void)
{
    long long int res = 0;

    if (res < -2147483648LL) {
        printf("Error: 0 < -2147483648\n");
        return 1;
    }
    else
    if (2147483647LL < res) {
        printf("Error: 2147483647 < 0\n");
        return 2;
    }
    else
        printf("long long constant test ok.\n");
    return 0;
}
