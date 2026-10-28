// SPDX-License-Identifier: GPL-3.0
// cctest_decl_p3_extern_twice_block.c --- 6.7p3: extern twice block, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

void f(void) { extern int e; extern int e; }

int test_main(void)
{
    return 0;
}
