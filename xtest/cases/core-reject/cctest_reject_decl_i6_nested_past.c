// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i6_nested_past.c --- 6.7.8p6: nested past
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a[2]; } x = { .a[2] = 1 }; /* @error "a designator \[2\] past.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return 0;
}
