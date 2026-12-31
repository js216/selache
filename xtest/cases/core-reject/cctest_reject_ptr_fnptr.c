// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_fnptr.c --- 6.5.16.1p1: wrong function pointer
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(int);

int test_main(void)
{
    float (*p)(int) = f; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */
    return p != 0;
}
