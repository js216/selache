// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_call_nonfn.c --- 6.5.2.2p1: call of an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 1;
    return x(); /* @error "called.*\(C99 6\.5\.2\.2p1\)" */
}
