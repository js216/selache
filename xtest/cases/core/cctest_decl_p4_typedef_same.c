// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p4_typedef_same.c --- 6.7p4: typedef same, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

typedef int T; T x; int x;

int test_main(void)
{
    return 0;
}
