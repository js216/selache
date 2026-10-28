// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i3_function.c --- 6.7.8p3: function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(void) = 0;

int test_main(void)
{
    return 0;
}
