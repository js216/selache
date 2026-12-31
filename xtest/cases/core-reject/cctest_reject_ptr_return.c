// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_return.c --- 6.8.6.4p3: int function returns &x
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    static int x;
    return &x; /* @error "a pointer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
}
