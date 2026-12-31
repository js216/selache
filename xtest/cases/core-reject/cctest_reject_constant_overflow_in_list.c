// SPDX-License-Identifier: GPL-3.0
// cctest_reject_constant_overflow_in_list.c --- 6.6p4: an overflow in an element of a static initializer list
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { 0, 2147483647 * 2 }; /* @error "a constant expression whose.*\(C99 6\.6p4\)" */

int test_main(void)
{
    return 0;
}
