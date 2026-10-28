// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_variadic_differs.c --- 6.7.5.3p15: a function pointer assigned a variadic function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int h(int, ...);
int (*p)(int) = h;

int test_main(void)
{
    return 0;
}
