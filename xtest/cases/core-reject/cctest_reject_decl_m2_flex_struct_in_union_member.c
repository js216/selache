// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_flex_struct_in_union_member.c --- 6.7.2.1p2: flex struct in union member
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct f { int n; int a[]; }; union u { struct f m; int k; }; struct s { union u x; }; /* @error "a struct with a.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
