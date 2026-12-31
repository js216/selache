// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ucn_basic_string.c --- 6.4.3p2: a universal character name C99 does not allow
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char *s = "\u0041"; /* @error "a universal character name.*\(C99 6\.4\.3p2\)" */

int test_main(void)
{
    return 0;
}
