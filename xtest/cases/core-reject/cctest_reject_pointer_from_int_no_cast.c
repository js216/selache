// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pointer_from_int_no_cast.c --- an integer assigned to a pointer without a cast
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A conversion between a pointer and an integer that simple assignment
   does not allow takes a cast (C99 6.5.4p3, 6.5.16.1p1). */

int *p;

int test_main(void)
{
    int x = 4;
    p = x; /* @error "an integer converted to a pointer without a cast \(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return 0;
}
