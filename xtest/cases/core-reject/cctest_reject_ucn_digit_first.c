// SPDX-License-Identifier: GPL-3.0
// cctest_reject_ucn_digit_first.c --- 6.4.2.1p3: an identifier starting with a UCN digit
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int \u0661x; /* @error "an identifier starting with.*\(C99 6\.4\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
