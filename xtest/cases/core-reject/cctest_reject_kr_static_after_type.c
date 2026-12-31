// SPDX-License-Identifier: GPL-3.0
// cctest_reject_kr_static_after_type.c --- 6.9.1p6: static after the type of an old-style parameter
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a) int static a; /* @error "a storage class in a parameter's declaration, where register is the only one \(C99 6\.9\.1p6\)" */
{
    return a;
}

int test_main(void)
{
    return f(0);
}
