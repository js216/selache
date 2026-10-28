// SPDX-License-Identifier: GPL-3.0
// cctest_def_kr_two.c --- 6.9: kr two, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(a, b) int a; double b; { return a + (int)b; }

int test_main(void)
{
    return 0;
}
