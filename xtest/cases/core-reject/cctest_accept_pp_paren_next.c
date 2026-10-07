// SPDX-License-Identifier: GPL-3.0
// cctest_accept_pp_paren_next.c --- 6.10.3.4p1: ( on the next line
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define F(x) (x + 1)
#define G F
int test_main(void)
{
    int b = G
    (3);
    return b;
}
