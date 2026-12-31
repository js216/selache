// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i7_no_member.c --- 6.7.8p7: no member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } x = { .b = 1 }; /* @error "no member named.*\(C99 6\.7\.8p7\)" */

int test_main(void)
{
    return 0;
}
