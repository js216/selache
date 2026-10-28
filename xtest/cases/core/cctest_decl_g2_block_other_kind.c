// SPDX-License-Identifier: GPL-3.0
// cctest_decl_g2_block_other_kind.c --- 6.7.2.3p2: block other kind, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

struct s { int a; }; void f(void) { union s { int b; } x; (void)x; }

int test_main(void)
{
    return 0;
}
