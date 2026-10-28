// SPDX-License-Identifier: GPL-3.0
// cctest_pp_args_variadic.c --- 6.10.3p4: args variadic, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define V(x, ...) x
int v = V(1, 2);

int test_main(void)
{
    return 0;
}
