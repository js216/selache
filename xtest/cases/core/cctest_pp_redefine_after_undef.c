// SPDX-License-Identifier: GPL-3.0
// cctest_pp_redefine_after_undef.c --- 6.10.3p2: redefine after undef, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define A 1
#undef A
#define A 2
int v = A;

int test_main(void)
{
    return 0;
}
