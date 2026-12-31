// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_call_of_int.c --- 6.5.2.2p1: a call of an int, in the operand of sizeof
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int i = 0;
    return (int)sizeof i(); /* @error "called.*\(C99 6\.5\.2\.2p1\)" */
}
