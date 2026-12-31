// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ppnum_float_suffix_int.c --- 6.4p2, 6.4.8: a preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

float v = 1f; /* @error "a floating suffix on.*\(C99 6\.4\.4\.2p1\)" */

int test_main(void)
{
    return 0;
}
