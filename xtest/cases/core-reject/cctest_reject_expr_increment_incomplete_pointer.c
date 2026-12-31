// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_increment_incomplete_pointer.c --- 6.5.2.4p1, 6.5.6p2: ++ of a pointer to an incomplete type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct inc *ip;

int test_main(void)
{
    ++ip; /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1, 6\.5\.6p2\)" */
    return 0;
}
