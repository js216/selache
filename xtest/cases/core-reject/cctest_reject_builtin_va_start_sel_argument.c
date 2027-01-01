// SPDX-License-Identifier: GPL-3.0
// cctest_reject_builtin_va_start_sel_argument.c --- __builtin_va_start_sel called with an argument
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int first(int n, ...)
{
    return *(int *)__builtin_va_start_sel(n); /* @error 0 "__builtin_va_start_sel takes no arguments" */
}

int test_main(void)
{
    return first(1, 2);
}
