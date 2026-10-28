// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_e2_next_too_big.c --- 6.7.2.2p2: next too big
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

enum { A = 2147483647, B };

int test_main(void)
{
    return 0;
}
