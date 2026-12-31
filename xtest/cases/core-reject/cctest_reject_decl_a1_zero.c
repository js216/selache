// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_a1_zero.c --- 6.7.5.2p1: zero
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[0]; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */

int test_main(void)
{
    return 0;
}
