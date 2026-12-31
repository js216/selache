// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ucn_surrogate_ident.c --- 6.4.3p2: a universal character name C99 does not allow
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a\uDFFF; /* @error "a universal character name.*\(C99 6\.4\.3p2\)" */

int test_main(void)
{
    return 0;
}
