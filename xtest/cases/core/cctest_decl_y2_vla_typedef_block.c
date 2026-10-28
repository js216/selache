// SPDX-License-Identifier: GPL-3.0
// cctest_decl_y2_vla_typedef_block.c --- 6.7.7p2: vla typedef block, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(int n) { typedef int T[n]; T a; (void)a; }

int test_main(void)
{
    return 0;
}
