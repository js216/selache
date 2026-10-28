// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_inc_array.c --- 6.5.2.4p1: ++ of an array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2] = {0, 0};
    a++;
    return 0;
}
