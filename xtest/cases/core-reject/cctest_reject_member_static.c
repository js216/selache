// SPDX-License-Identifier: GPL-3.0
// cctest_reject_member_static.c --- 6.7.2.1p1: static in a member declaration
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { static int a; }; /* @error "a storage class or.*\(C99 6\.7\.2\.1p1, 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
