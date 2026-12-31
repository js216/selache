// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_typedef_alone.c --- 6.7p2: typedef alone
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef int; /* @error "a declaration that declares.*\(C99 6\.7p2\)" */

int test_main(void)
{
    return 0;
}
