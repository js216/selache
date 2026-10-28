// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_m2_void.c --- 6.7.2.1p2: void
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

struct s { void v; };

int test_main(void)
{
    return 0;
}
