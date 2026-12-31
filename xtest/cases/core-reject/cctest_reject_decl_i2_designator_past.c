// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_i2_designator_past.c --- 6.7.8p2: designator past
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int a[2] = { [2] = 1 }; /* @error "a designator \[2\] past.*\(C99 6\.7\.8p6\)" */

int test_main(void)
{
    return 0;
}
