// SPDX-License-Identifier: GPL-3.0
// cctest_pp_if_keyword.c --- 6.10.1p1, p2: if keyword, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if int
#error int
#endif
int v;

int test_main(void)
{
    return 0;
}
