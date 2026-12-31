// SPDX-License-Identifier: GPL-3.0
// cctest_reject_inline_member.c --- 6.7.4p1: inline on a struct member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { inline int a; }; /* @error "a storage class or.*\(C99 6\.7\.2\.1p1, 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
