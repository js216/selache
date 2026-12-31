// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_array.c --- 6.5.16p2: assigns an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2], b[2];
    a = b; /* @error "assignment to an array.*\(C99 6\.5\.16p2\)" */
    return 0;
}
