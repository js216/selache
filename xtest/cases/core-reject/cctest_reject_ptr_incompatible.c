// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_incompatible.c --- 6.5.16.1p1: char * from int *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int i;
    int *p = &i;
    char *q = p; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
    return q != 0;
}
