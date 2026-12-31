// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_typedef_signed.c --- 6.7.2p2: typedef signed
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T; signed T x; /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */

int test_main(void)
{
    return 0;
}
