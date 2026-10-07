// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_scalar_braces.c --- 6.7.8p2: two items for an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = { 1, 2 };
    return x;
}
