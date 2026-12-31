// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_const.c --- 6.5.16p2: assigns a const
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    const int c = 1;
    c = 2; /* @error "assignment to a const.*\(C99 6\.5\.16p2\)" */
    return c;
}
