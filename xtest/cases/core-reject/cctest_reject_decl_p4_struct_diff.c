// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p4_struct_diff.c --- 6.7p4: struct diff
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; } x; struct t { int a; } x; /* @error "conflicting types for.*\(C99 6\.7p4, 6\.2\.7p2\)" */

int test_main(void)
{
    return 0;
}
