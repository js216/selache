// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_nested_extra.c --- 6.7.8p2: nested extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2][2] = { {1, 2, 3} }; /* @error "an initializer for a\[2\].*\(C99 6\.7\.8p2, p6\)" */

int test_main(void)
{
    return 0;
}
