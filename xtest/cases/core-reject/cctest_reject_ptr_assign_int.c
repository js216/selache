// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_assign_int.c --- 6.5.16.1p1: p = int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    char *p;
    int i = 0;
    p = i; /* @error "an integer converted to.*\(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return p != 0;
}
