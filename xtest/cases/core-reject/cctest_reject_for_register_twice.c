// SPDX-License-Identifier: GPL-3.0
// cctest_reject_for_register_twice.c --- 6.7.1p2: register before and after the type in a for clause
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int n = 0;
    for (register int register i = 0; i < 2; i++) /* @error "two storage classes in one declaration \(C99 6\.7\.1p2\)" */
        n += i;
    return n;
}
