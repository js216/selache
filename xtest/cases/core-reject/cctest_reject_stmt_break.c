// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_break.c --- 6.8.6.3p1: stray break
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    break;
    return 0;
}
