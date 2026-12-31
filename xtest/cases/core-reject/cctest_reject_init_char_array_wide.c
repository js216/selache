// SPDX-License-Identifier: GPL-3.0
// cctest_reject_init_char_array_wide.c --- 6.7.8p14: a char array initialized from a wide string
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char a[] = L"x"; /* @error "an array initialized from.*\(C99 6\.7\.8p14, p15\)" */

int test_main(void)
{
    return a[0];
}
