// SPDX-License-Identifier: GPL-3.0
// cctest_def_kr_fnptr.c --- 6.9: kr fnptr, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(g) int (*g)(void); { return g(); }

int test_main(void)
{
    return 0;
}
