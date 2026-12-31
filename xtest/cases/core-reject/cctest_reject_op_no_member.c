// SPDX-License-Identifier: GPL-3.0
// cctest_reject_op_no_member.c --- 6.5.2.3p1: no such member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct S { int a; };

int test_main(void)
{
    struct S s = {1};
    return s.b; /* @error "of a member the.*\(C99 6\.5\.2\.3p1\)" */
}
