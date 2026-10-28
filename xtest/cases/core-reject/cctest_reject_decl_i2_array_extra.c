// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_array_extra.c --- 6.7.8p2: array extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { 1, 2, 3 };

int test_main(void)
{
    return 0;
}
