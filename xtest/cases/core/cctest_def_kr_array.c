// SPDX-License-Identifier: GPL-3.0
// cctest_def_kr_array.c --- 6.9: kr array, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(p) int p[]; { return p[0]; }

int test_main(void)
{
    return 0;
}
