// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_inc_array.c --- 6.5.2.4p1: ++ of an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2] = {0, 0};
    a++; /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1, 6\.3\.2\.1p1\)" */
    return 0;
}
