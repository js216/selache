// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_q2_typedef_int.c --- 6.7.3p2: typedef int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int T; restrict T x; /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */

int test_main(void)
{
    return 0;
}
