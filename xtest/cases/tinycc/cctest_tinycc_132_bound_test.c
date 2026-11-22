// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_132_bound_test.c --- tests/tests2/132_bound_test.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x121d4 */
/* @sim_err 11872 */
/* @expect_out */

#include <stdio.h>
#include <float.h>

union ieee_double_extract
{
    struct {
        unsigned int manl:32;
        unsigned int manh:20;
        unsigned int exp:11;
        unsigned int sig:1;
    } s;
    double d;
};

double scale(double d)
{
    union ieee_double_extract x;

    x.d = d;
    x.d *= 1000;
    return x.d;
}

void mul(double *p)
{
    *p *= 2.0;
}

int test_main(void)
{
    double d = 4.0;
    printf("%g\n", scale(42));
    mul(&d);
    printf("%g\n", d);
    return 0;
}
