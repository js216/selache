// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_compound_add_function_pointer.c --- 6.5.16.2p1: += on a pointer to a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*fp)(int);

int test_main(void)
{
    fp += 1; /* @error "a compound assignment its.*\(C99 6\.5\.16\.2p1, p2\)" */
    return 0;
}
