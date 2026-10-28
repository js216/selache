// SPDX-License-Identifier: GPL-3.0
// cctest_decl_a2_vla_ptr_block.c --- 6.7.5.2p2: vla ptr block, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int n) { int (*p)[n] = 0; (void)p; }

int test_main(void)
{
    return 0;
}
