// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_const_elem.c --- 6.5.16p2: const element
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    const int a[2] = {1, 2};
    a[0] = 3; /* @error "assignment to a const.*\(C99 6\.5\.16p2\)" */
    return a[0];
}
