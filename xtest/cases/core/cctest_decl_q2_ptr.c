// SPDX-License-Identifier: GPL-3.0
// cctest_decl_q2_ptr.c --- 6.7.3p2: ptr, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int *restrict p;

int test_main(void)
{
    return 0;
}
