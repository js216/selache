// SPDX-License-Identifier: GPL-3.0
// cctest_reject_member_void.c --- 6.7.2.1p2: a member of type void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { void a; }; /* @error "a member of type.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
