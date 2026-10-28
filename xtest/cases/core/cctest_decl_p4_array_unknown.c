// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p4_array_unknown.c --- 6.7p4: array unknown, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int a[]; int a[3];

int test_main(void)
{
    return 0;
}
