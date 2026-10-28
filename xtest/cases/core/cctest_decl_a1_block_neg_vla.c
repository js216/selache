// SPDX-License-Identifier: GPL-3.0
// cctest_decl_a1_block_neg_vla.c --- 6.7.5.2p1: block neg vla, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int n) { int a[n - 1]; (void)a; }

int test_main(void)
{
    return 0;
}
