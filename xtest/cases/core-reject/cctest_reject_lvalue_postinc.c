// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_postinc.c --- 6.5.16p2: x++ = 3
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    x++ = 3; /* @error "assignment to what is.*\(C99 6\.5\.16p2\)" */
    return x;
}
