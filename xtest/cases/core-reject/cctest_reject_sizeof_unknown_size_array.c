// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_unknown_size_array.c --- 6.5.3.4p1: sizeof of `int[]`, an incomplete type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    return (int)sizeof(int[]); /* @error "sizeof of an array.*\(C99 6\.5\.3\.4p1\)" */
}
