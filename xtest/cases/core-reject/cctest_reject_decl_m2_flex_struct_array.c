// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_flex_struct_array.c --- 6.7.2.1p2: flex struct array
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct f { int n; int a[]; }; struct f arr[2]; /* @error "an array of a.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
