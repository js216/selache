// SPDX-License-Identifier: GPL-3.0
// cctest_reject_stmt_two_default.c --- 6.8.4.2p3: two default labels
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 1;
    switch (x) {
    default: return 1;
    default: return 2; /* @error "two default labels in.*\(C99 6\.8\.4\.2p3\)" */
    }
}
