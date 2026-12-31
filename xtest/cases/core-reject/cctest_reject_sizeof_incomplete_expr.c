// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_incomplete_expr.c --- 6.5.3.4p1: sizeof of an object of incomplete type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t;
extern struct t x;

int test_main(void)
{
    return (int)sizeof x; /* @error "sizeof of an incomplete.*\(C99 6\.5\.3\.4p1\)" */
}
