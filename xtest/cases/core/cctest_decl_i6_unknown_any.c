// SPDX-License-Identifier: GPL-3.0
// cctest_decl_i6_unknown_any.c --- 6.7.8p6: unknown any, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int a[] = { [9] = 1 };

int test_main(void)
{
    return 0;
}
