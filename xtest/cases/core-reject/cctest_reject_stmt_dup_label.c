// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_dup_label.c --- 6.8.1p3: duplicate label
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
l:  ;
l:  ;
    return 0;
}
