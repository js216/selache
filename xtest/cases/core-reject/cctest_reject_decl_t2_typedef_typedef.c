// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_typedef_typedef.c --- 6.7.2p2: typedef typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T; typedef int U; T U x;

int test_main(void)
{
    return 0;
}
