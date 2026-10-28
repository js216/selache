// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_defined.c --- 6.10.1p1, p2: if defined, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define A
#if defined A && defined(A)
int v;
#endif

int test_main(void)
{
    return 0;
}
