// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_array_from_int.c --- 6.7.8p16: an array initialized from an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a[2] = 1;
    return a[0];
}
