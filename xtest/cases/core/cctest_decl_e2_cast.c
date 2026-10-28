// SPDX-License-Identifier: GPL-3.0
// cctest_decl_e2_cast.c --- 6.7.2.2p2: cast, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

enum { A = (int)2.5 };

int test_main(void)
{
    return 0;
}
