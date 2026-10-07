// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_goto_vla.c --- 6.8.6.1p1: goto past a VLA
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 3;
    goto l;
    {
        int a[n];
    l:  a[0] = 1;
    }
    return 0;
}
