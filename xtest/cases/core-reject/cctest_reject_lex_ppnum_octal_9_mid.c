// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ppnum_octal_9_mid.c --- 6.4p2, 6.4.8: a preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int v = 0128; /* @error "an octal constant with.*\(C99 6\.4\.4\.1p1\)" */

int test_main(void)
{
    return 0;
}
