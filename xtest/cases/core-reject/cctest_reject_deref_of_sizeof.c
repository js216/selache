// SPDX-License-Identifier: GPL-3.0
// cctest_reject_deref_of_sizeof.c --- 6.5.3.2p2: unary `*` of sizeof, an integer, in a condition
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    if (sizeof(int) != *sizeof(char)) /* @error "unary \* of what.*\(C99 6\.5\.3\.2p2\)" */
        return 1;
    return 0;
}
