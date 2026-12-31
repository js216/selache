// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lex_stray_digraph_hash.c --- 6.4p2: a character or punctuator no token has
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int v = 1 %: 2; /* @error "outside a preprocessing directive.*\(C99 6\.4\.6p1, 6\.10\)" */

int test_main(void)
{
    return 0;
}
