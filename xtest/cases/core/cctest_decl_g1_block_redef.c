// SPDX-License-Identifier: GPL-3.0
// cctest_decl_g1_block_redef.c --- 6.7.2.3p1: block redef, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; void f(void) { struct s { int b; } x; (void)x; }

int test_main(void)
{
    return 0;
}
