// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_array_size.c --- 6.5.16.1p1: int(*)[4] = int(*)[3]
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[3];
    int (*p)[4] = &a; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
    return p != 0;
}
