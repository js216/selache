// SPDX-License-Identifier: GPL-3.0
// cctest_def_named_params.c --- 6.9: named params, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(int a, int (*g)(void), int b[]) { return a + g() + b[0]; }

int test_main(void)
{
    return 0;
}
