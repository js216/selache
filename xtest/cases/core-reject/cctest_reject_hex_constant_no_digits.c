// SPDX-License-Identifier: GPL-3.0
// cctest_reject_hex_constant_no_digits.c --- 6.4.4.1p1: 0x with no hexadecimal digit
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a = 0x; /* @error "a hexadecimal constant with.*\(C99 6\.4\.4\.1p1\)" */

int test_main(void)
{
    return 0;
}
