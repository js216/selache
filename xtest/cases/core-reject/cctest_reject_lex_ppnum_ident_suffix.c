// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ppnum_ident_suffix.c --- 6.4p2, 6.4.8: a preprocessing number that is no constant
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int v = 12abc; /* @error "a preprocessing number that.*\(C99 6\.4p2, 6\.4\.8\)" */

int test_main(void)
{
    return 0;
}
