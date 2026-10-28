// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_undefined.c --- 6.10.1p1, p2: if undefined, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if A
#error A
#endif
int v;

int test_main(void)
{
    return 0;
}
