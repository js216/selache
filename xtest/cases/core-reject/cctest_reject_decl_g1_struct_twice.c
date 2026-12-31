// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g1_struct_twice.c --- 6.7.2.3p1: struct twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { int a; }; struct s { int a; }; /* @error "tag.*\(C99 6\.7\.2\.3p1\)" */

int test_main(void)
{
    return 0;
}
