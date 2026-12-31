// SPDX-License-Identifier: GPL-3.0
// cctest_reject_wide_string_too_long.c --- 6.7.8p2: a wide string longer than its array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[1] = L"ab"; /* @error "a wide string of.*\(C99 6\.7\.8p2\)" */

int test_main(void)
{
    return 0;
}
