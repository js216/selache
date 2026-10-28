// SPDX-License-Identifier: GPL-3.0
// cctest_pp_args_variadic_only.c --- 6.10.3p4: args variadic only, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define V(...) 1
int v = V();

int test_main(void)
{
    return 0;
}
