// SPDX-License-Identifier: GPL-3.0
// cctest_reject_increment_complex.c --- 6.5.2.4p1: ++ of a complex value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    float _Complex z = 0;
    z++; /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1\)" */
    return 0;
}
