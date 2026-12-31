// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decimal_constant_no_type.c --- 6.4.4p2, 6.4.4.1p5: a decimal constant past long long with no u suffix
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

unsigned long long v = 9223372036854775808; /* @error "a decimal constant past.*\(C99 6\.4\.4p2, 6\.4\.4\.1p5\)" */

int test_main(void)
{
    return 0;
}
