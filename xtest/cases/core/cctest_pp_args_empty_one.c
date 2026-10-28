// SPDX-License-Identifier: GPL-3.0
// cctest_pp_args_empty_one.c --- 6.10.3p4: args empty one, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define F(x) 1 x
int v = F();

int test_main(void)
{
    return 0;
}
