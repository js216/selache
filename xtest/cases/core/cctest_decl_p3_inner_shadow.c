// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p3_inner_shadow.c --- 6.7p3: inner shadow, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(void) { int a; { int a; (void)a; } (void)a; }

int test_main(void)
{
    return 0;
}
