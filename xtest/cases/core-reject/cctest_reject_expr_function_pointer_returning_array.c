// SPDX-License-Identifier: GPL-3.0
// cctest_reject_expr_function_pointer_returning_array.c --- 6.7.5.3p1: a pointer to a function returning an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int A[2];
A (*g)(void); /* @error "a function returning a.*\(C99 6\.7\.5\.3p1\)" */

int test_main(void)
{
    return 0;
}
