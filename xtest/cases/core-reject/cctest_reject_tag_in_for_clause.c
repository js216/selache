// SPDX-License-Identifier: GPL-3.0
// cctest_reject_tag_in_for_clause.c --- 6.8.5p3: a struct tag declared in a for clause
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    for (struct s { int a; } x = {0}; x.a < 1; x.a++) /* @error "tag.*\(C99 6\.8\.5p3\)" */
        ;
    return 0;
}
