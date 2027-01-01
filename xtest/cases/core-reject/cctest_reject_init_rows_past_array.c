// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_rows_past_array.c --- 6.7.8p2: three braced rows for an array of two
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2][2] = { { 1 }, { 2 }, { 3 } }; /* @error "3 initializers for a, of 2 elements \(C99 6\.7\.8p2\)" */

int test_main(void)
{
    return a[0][0];
}
