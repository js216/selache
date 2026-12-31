// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_cast.c --- 6.5.16p2: (long)x = 1
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x;
    (long)x = 1; /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
    return x;
}
