// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_g2_struct_union.c --- 6.7.2.3p2: struct union
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s; union s; /* @error "tag.*\(C99 6\.7\.2\.3p2\)" */

int test_main(void)
{
    return 0;
}
