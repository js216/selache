// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_stray_dquote_eol.c --- 6.4p2: a character or punctuator no token has
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 7 "unterminated string literal" */

char *s = ";

int test_main(void)
{
    return 0;
}
