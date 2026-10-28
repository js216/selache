// SPDX-License-Identifier: GPL-3.0
// cctest_reject_void_among_fnptr_params.c --- 6.7.5.3p10: void as one of a function pointer's parameters
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*p)(int, void);

int test_main(void)
{
    return 0;
}
