// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_goto_vla.c --- 6.8.6.1p1: goto past a VLA
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 3;
    goto l; /* @error "goto l in test_main.*\(C99 6\.8\.6\.1p1\)" */
    {
        int a[n];
    l:  a[0] = 1;
    }
    return 0;
}
