// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_s1_extern_typedef.c --- 6.7.1p2: extern typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

extern typedef int T;

int test_main(void)
{
    return 0;
}
