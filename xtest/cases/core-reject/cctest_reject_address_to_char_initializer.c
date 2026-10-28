// SPDX-License-Identifier: GPL-3.0
// cctest_reject_address_to_char_initializer.c --- 6.6p7: a static char initialized from an address
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x;
char c = (char)&x;

int test_main(void)
{
    return 0;
}
