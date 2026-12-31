// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p3_member_twice.c --- 6.7p3: member twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; int a; }; /* @error "member.*\(C99 6\.7p3\)" */

int test_main(void)
{
    return 0;
}
