// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_flex_not_last.c --- 6.7.2.1p2: flex not last
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int n; int a[]; int b; }; /* @error "flexible array member.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
