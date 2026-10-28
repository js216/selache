// SPDX-License-Identifier: GPL-3.0
// cctest_decl_q2_void_ptr.c --- 6.7.3p2: void ptr, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void *restrict v;

int test_main(void)
{
    return 0;
}
