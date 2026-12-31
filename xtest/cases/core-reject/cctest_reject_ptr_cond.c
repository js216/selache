// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ptr_cond.c --- 6.5.15p3: ?: int * vs float *
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int i = 0, c = 1;
    float f;
    return *(int *)(c ? &i : &f); /* @error "\?.*\(C99 6\.5\.15p3\)" */
}
