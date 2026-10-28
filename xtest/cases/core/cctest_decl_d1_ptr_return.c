// SPDX-License-Identifier: GPL-3.0
// cctest_decl_d1_ptr_return.c --- 6.7.5.3p1: ptr return, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int (*f(void))[2];

int test_main(void)
{
    return 0;
}
