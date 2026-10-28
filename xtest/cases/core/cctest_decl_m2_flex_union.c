// SPDX-License-Identifier: GPL-3.0
// cctest_decl_m2_flex_union.c --- 6.7.2.1p2: flex union, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct f { int n; int a[]; }; union u { struct f m; int k; };

int test_main(void)
{
    return 0;
}
