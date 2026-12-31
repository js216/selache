// SPDX-License-Identifier: GPL-3.0
// cctest_reject_typedef_typedef.c --- 6.7.1p2: `typedef` twice in one declaration, in a block
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    typedef typedef int T; /* @error "two storage classes in.*\(C99 6\.7\.1p2\)" */
    return 0;
}
