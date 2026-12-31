// SPDX-License-Identifier: GPL-3.0
// cctest_reject_fnptr_params_differ.c --- 6.5.16.1p1: a function pointer assigned a function whose parameters differ
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int h(void);
int (*p)(int) = h; /* @error "pointers to incompatible types.*\(C99 6\.5\.16\.1p1\)" */

int test_main(void)
{
    return 0;
}
