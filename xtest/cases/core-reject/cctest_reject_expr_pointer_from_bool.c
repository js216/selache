// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_pointer_from_bool.c --- 6.5.16.1p1: a pointer assigned a _Bool
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *p;
_Bool b;

int test_main(void)
{
    p = b; /* @error "an integer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return 0;
}
