// SPDX-License-Identifier: GPL-3.0
// cctest_def_variadic_named.c --- 6.9: variadic named, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(int a, ...) { return a; }

int test_main(void)
{
    return 0;
}
