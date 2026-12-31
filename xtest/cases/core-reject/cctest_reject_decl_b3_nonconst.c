// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_b3_nonconst.c --- 6.7.2.1p3: nonconst
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int n; struct s { int a : n; }; /* @error "bitfield width is not.*\(C99 6\.7\.2\.1p3\)" */

int test_main(void)
{
    return 0;
}
