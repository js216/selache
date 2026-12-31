// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g1_inner_redef.c --- 6.7.2.3p1: inner redef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { struct s { int a; } m; }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */

int test_main(void)
{
    return 0;
}
