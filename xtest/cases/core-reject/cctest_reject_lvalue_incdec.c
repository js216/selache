// SPDX-License-Identifier: GPL-3.0
// cctest_reject_lvalue_incdec.c --- 6.5.2.4p1: (x + 1)++
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    (x + 1)++; /* @error "postfix increment or decrement.*\(C99 6\.5\.2\.4p1\)" */
    return x;
}
