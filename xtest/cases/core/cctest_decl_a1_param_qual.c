// SPDX-License-Identifier: GPL-3.0
// cctest_decl_a1_param_qual.c --- 6.7.5.2p1: param qual, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int a[const restrict 2]);

int test_main(void)
{
    return 0;
}
