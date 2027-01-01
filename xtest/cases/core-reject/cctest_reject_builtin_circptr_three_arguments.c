// SPDX-License-Identifier: GPL-3.0
// cctest_reject_builtin_circptr_three_arguments.c --- __builtin_circptr called with three arguments
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int *step(int *p)
{
    return __builtin_circptr(p, 1, p); /* @error 0 "__builtin_circptr takes a pointer, an increment, a base and a length" */
}

int test_main(void)
{
    int a[2] = { 0 };
    return *step(a);
}
