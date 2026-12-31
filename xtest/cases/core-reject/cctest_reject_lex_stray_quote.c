// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_stray_quote.c --- 6.4p2: a character or punctuator no token has
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 7 "unterminated character literal" */

int v = ';

int test_main(void)
{
    return 0;
}
