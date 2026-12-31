// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_long_long_long.c --- 6.7.2p2: long long long
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

long long long x; /* @error "long.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
