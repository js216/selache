// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ppnum_hexfloat_noexp.c --- 6.4p2, 6.4.8: a preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double v = 0x1.8; /* @error "a hexadecimal floating constant.*\(C99 6\.4\.4\.2p1\)" */

int test_main(void)
{
    return 0;
}
