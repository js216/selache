// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_sizeof_fn.c --- 6.5.3.4p1: sizeof of a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void);

int test_main(void)
{
    return sizeof f; /* @error "sizeof of a function.*\(C99 6\.5\.3\.4p1\)" */
}
