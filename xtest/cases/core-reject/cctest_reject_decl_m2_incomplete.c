// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_incomplete.c --- 6.7.2.1p2: incomplete
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct t; struct s { struct t m; }; /* @error "field.*\(C99 6\.7\.2\.1p2\)" */

int test_main(void)
{
    return 0;
}
