// SPDX-License-Identifier: GPL-3.0
// cctest_decl_f2_block_fn.c --- 6.7.4p2: block fn, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(void) { inline void g(void); }

int test_main(void)
{
    return 0;
}
