// SPDX-License-Identifier: GPL-3.0
// cctest_decl_q2_array_elem.c --- 6.7.3p2: array elem, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int *restrict a[2];

int test_main(void)
{
    return 0;
}
