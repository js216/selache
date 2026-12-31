// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_drop_const.c --- 6.5.16.1p1: drops const
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    const int c = 1;
    const int *cp = &c;
    int *p = cp; /* @error "a pointer conversion that.*\(C99 6\.5\.16\.1p1\)" */
    return *p;
}
