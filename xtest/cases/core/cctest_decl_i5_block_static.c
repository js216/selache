// SPDX-License-Identifier: GPL-3.0
// cctest_decl_i5_block_static.c --- 6.7.8p5: block static, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(void) { static int s = 1; (void)s; }

int test_main(void)
{
    return 0;
}
