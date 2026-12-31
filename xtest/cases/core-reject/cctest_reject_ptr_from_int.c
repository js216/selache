// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_from_int.c --- 6.5.16.1p1: int * from int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int *p = 5; /* @error "an integer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return p != 0;
}
