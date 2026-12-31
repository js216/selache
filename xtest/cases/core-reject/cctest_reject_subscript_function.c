// SPDX-License-Identifier: GPL-3.0
// cctest_reject_subscript_function.c --- 6.5.2.1p1: a subscript of a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int h(void);

int test_main(void)
{
    return h[0] != 0; /* @error "a subscript of a.*\(C99 6\.5\.2\.1p1\)" */
}
