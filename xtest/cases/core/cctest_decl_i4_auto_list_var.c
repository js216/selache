// SPDX-License-Identifier: GPL-3.0
// cctest_decl_i4_auto_list_var.c --- 6.7.8p4: auto list var, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int x) { int a[2] = { 0, x }; (void)a; }

int test_main(void)
{
    return 0;
}
