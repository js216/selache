// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_shift_overflow.c --- 6.5.7p4, 6.6p4: 1 << 31 in a constant expression
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = 1 << 31;

int test_main(void)
{
    return 0;
}
