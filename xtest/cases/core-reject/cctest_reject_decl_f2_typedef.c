// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_f2_typedef.c --- 6.7.4p2: typedef
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

typedef inline int T; /* @error "inline in a typedef.*\(C99 6\.7\.4p2\)" */

int test_main(void)
{
    return 0;
}
