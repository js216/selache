// SPDX-License-Identifier: GPL-3.0
// cctest_pp_redefine_same.c --- 6.10.3p2: redefine same, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define A 1
#define A 1
int v = A;

int test_main(void)
{
    return 0;
}
