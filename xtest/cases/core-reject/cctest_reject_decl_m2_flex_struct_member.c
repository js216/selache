// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_flex_struct_member.c --- 6.7.2.1p2: flex struct member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct f { int n; int a[]; }; struct s { struct f m; int k; }; /* @error "a struct with a.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
