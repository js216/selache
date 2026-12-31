// SPDX-License-Identifier: GPL-3.0
// cctest_reject_octal_digit_nine.c --- 6.4.4.1p1: the digit 9 in an octal constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x = 09; /* @error "an octal constant with.*\(C99 6\.4\.4\.1p1\)" */
