// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_int_string.c --- 6.5.16.1p1: int x = "abc"
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = "abc"; /* @error "a pointer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return x;
}
