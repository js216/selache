// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pointer_from_complex.c --- 6.5.16.1p1: a pointer initialized from a complex value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float _Complex z = 0;
    int *p = z; /* @error "a pointer and a.*\(C99 6\.5\.16\.1p1\)" */
    return p != 0;
}
