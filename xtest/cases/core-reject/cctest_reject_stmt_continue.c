// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_continue.c --- 6.8.6.2p1: stray continue
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    continue;
    return 0;
}
