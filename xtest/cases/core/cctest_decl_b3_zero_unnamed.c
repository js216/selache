// SPDX-License-Identifier: GPL-3.0
// cctest_decl_b3_zero_unnamed.c --- 6.7.2.1p3: zero unnamed, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a : 3; int : 0; int b : 2; };

int test_main(void)
{
    return 0;
}
