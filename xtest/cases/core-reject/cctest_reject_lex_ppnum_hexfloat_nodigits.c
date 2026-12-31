// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ppnum_hexfloat_nodigits.c --- 6.4p2, 6.4.8: a preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double v = 0x.p1; /* @error "no digits in a.*\(C99 6\.4\.4\.2p1\)" */

int test_main(void)
{
    return 0;
}
