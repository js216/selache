// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p4_fn_unproto.c --- 6.7p4: fn unproto, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

int f(); int f(int);

int test_main(void)
{
    return 0;
}
