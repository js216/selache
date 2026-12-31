// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_typedef_int.c --- 6.7.2p2: typedef int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T; T int x; /* @error "after type specifiers it.*\(C99 6\.7\.2p2\)" */

int test_main(void)
{
    return 0;
}
