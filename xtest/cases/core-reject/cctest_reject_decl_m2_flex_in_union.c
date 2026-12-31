// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_flex_in_union.c --- 6.7.2.1p2: flex in union
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

union u { int n; int a[]; }; /* @error "a union cannot have.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
