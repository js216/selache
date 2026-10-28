// SPDX-License-Identifier: GPL-3.0
// cctest_decl_q2_param_array.c --- 6.7.3p2: param array, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int a[restrict]);

int test_main(void)
{
    return 0;
}
