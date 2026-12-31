// SPDX-License-Identifier: GPL-3.0
// cctest_reject_kr_register_twice.c --- 6.7.1p2: register twice in an old-style parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) register register int a; /* @error "two storage classes in one declaration \(C99 6\.7\.1p2\)" */
{
    return a;
}

int test_main(void)
{
    return f(0);
}
