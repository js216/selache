// SPDX-License-Identifier: GPL-3.0
// cctest_reject_newline_in_string.c --- 6.4.5p1: a new-line inside a string literal
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */ /* @error 7 "unterminated string literal" */

char *s = "a
b";

int test_main(void)
{
    return 0;
}
