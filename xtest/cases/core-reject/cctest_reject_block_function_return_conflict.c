// SPDX-License-Identifier: GPL-3.0
// cctest_reject_block_function_return_conflict.c --- 6.7p4: a block-scope declaration of a function with another return type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

double bar(void);

int test_main(void)
{
    int i = bar(), bar();
    return i;
}
