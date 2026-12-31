// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_stray_backslash.c --- 6.4p2: a character or punctuator no token has
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int v = 1 \ 2; /* @error "unexpected character.*\(C99 6\.4p2\)" */

int test_main(void)
{
    return 0;
}
