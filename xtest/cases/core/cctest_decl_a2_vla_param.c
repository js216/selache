// SPDX-License-Identifier: GPL-3.0
// cctest_decl_a2_vla_param.c --- 6.7.5.2p2: vla param, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int n, int a[n]);

int test_main(void)
{
    return 0;
}
