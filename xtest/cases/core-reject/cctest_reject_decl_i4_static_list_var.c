// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i4_static_list_var.c --- 6.7.8p4: static list var
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int x; int a[2] = { 0, x }; /* @error "initializer element is not.*\(C99 6\.7\.8p4, 6\.6p7\)" */

int test_main(void)
{
    return 0;
}
