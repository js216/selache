// SPDX-License-Identifier: GPL-3.0
// cctest_pp_redefine_fn_same.c --- 6.10.3p2: redefine fn same, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define F(x) x
#define F(x) x
int v = F(1);

int test_main(void)
{
    return 0;
}
