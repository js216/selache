// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_s1_static_extern.c --- 6.7.1p2: static extern
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

static extern int a;

int test_main(void)
{
    return 0;
}
