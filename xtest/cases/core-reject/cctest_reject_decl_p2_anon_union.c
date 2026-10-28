// SPDX-License-Identifier: GPL-3.0
// cctest_reject_decl_p2_anon_union.c --- 6.7p2: anon union
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

union { int a; };

int test_main(void)
{
    return 0;
}
