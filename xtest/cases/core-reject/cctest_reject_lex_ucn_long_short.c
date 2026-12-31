// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_ucn_long_short.c --- 6.4.3p2: a universal character name C99 does not allow
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char *s = "\U1234"; /* @error "expected 8 hex digits in universal character name" */

int test_main(void)
{
    return 0;
}
