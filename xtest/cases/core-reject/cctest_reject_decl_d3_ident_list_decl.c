// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_d3_ident_list_decl.c --- 6.7.5.3p3: ident list decl
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int f(a, b); /* @error "an identifier list in.*\(C99 6\.7\.5\.3p3\)" */

int test_main(void)
{
    return 0;
}
