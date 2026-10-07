// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_dup_case.c --- 6.8.4.2p3: duplicate case value
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 1;
    switch (x) {
    case 1: return 1;
    case 1: return 2;
    }
    return 0;
}
