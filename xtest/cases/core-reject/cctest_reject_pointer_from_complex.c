// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pointer_from_complex.c --- 6.5.16.1p1: a pointer initialized from a complex value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float _Complex z = 0;
    int *p = z;
    return p != 0;
}
