// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_s1_typedef_static.c --- 6.7.1p2: typedef static
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef static int T;

int test_main(void)
{
    return 0;
}
