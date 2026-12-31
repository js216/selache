// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_member_nonstruct.c --- 6.5.2.3p1: . on an int
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int x = 0;
    return x.a; /* @error "of what is no.*\(C99 6\.5\.2\.3p1\)" */
}
