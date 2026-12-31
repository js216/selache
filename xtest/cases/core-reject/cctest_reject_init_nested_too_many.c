// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_nested_too_many.c --- 6.7.8p2: three initializers for a row of two
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2][2] = {{1, 2, 3}}; /* @error "an initializer for a\[2\].*\(C99 6\.7\.8p2, p6\)" */
    return a[0][0];
}
