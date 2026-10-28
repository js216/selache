// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p3_typedef_shadow.c --- 6.7p3: typedef shadow, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

typedef int T; void f(void) { int T = 0; (void)T; }

int test_main(void)
{
    return 0;
}
