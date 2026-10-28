// SPDX-License-Identifier: GPL-3.0
// cctest_decl_e2_negative.c --- 6.7.2.2p2: negative, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

enum { A = -2147483647 - 1 };

int test_main(void)
{
    return 0;
}
