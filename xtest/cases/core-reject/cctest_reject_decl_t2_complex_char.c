// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_t2_complex_char.c --- 6.7.2p2: complex char
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

char _Complex x;

int test_main(void)
{
    return 0;
}
