// SPDX-License-Identifier: GPL-3.0
// cctest_decl_a2_vla_ptr_static.c --- 6.7.5.2p2: vla ptr static, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int n) { static int (*p)[n]; }

int test_main(void)
{
    return 0;
}
