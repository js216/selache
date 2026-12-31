// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_conditional_function_object.c --- 6.5.15p3: ?: of a pointer to a function and a pointer to an object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*fp)(int);
int *p;

int test_main(void)
{
    (void)(p ? fp : p); /* @error "\?.*\(C99 6\.5\.15p3\)" */
    return 0;
}
