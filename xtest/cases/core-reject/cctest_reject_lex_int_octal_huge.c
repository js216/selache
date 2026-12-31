// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_int_octal_huge.c --- 6.4.4p2: an integer constant no type holds
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

unsigned long long v = 03777777777777777777777; /* @error "an integer constant too.*\(C99 6\.4\.4\.1p6\)" */

int test_main(void)
{
    return 0;
}
