// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_int_dec_past_llong.c --- 6.4.4p2: an integer constant no type holds
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

unsigned long long v = 9223372036854775808;

int test_main(void)
{
    return 0;
}
