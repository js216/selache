// SPDX-License-Identifier: GPL-3.0
// cctest_reject_hex_escape_no_digit.c --- 6.4.4.4p1: a \x escape with no hexadecimal digit
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x = '\x'; /* @error "a.*\(C99 6\.4\.4\.4p1\)" */

int test_main(void)
{
    return 0;
}
