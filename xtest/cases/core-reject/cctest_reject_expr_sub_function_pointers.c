// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_sub_function_pointers.c --- 6.5.6p3: a difference of pointers to functions
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*fp)(int);

int test_main(void)
{
    return (int)(fp - fp); /* @error "- of operands it.*\(C99 6\.5\.6p3\)" */
}
