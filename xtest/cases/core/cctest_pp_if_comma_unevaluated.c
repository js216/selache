// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_comma_unevaluated.c --- 6.10.1p1, p2: if comma unevaluated, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 1 || (1, 2)
int v;
#endif

int test_main(void)
{
    return 0;
}
