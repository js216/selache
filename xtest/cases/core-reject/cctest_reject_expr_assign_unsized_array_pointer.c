// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_assign_unsized_array_pointer.c --- 6.5.16.1p1: a pointer to int[] assigned to an int *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*ia)[];
int *p;

int test_main(void)
{
    p = ia; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
    return p != 0;
}
