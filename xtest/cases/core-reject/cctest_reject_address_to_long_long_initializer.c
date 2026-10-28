// SPDX-License-Identifier: GPL-3.0
// cctest_reject_address_to_long_long_initializer.c --- 6.6p7: a static long long initialized from an address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;
long long ll = (long long)&x;

int test_main(void)
{
    return 0;
}
