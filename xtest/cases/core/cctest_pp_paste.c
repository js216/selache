// SPDX-License-Identifier: GPL-3.0
// cctest_pp_paste.c --- 6.10.3.3p1: paste, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#define P(a, b) a ## b
int P(v, 1);

int test_main(void)
{
    return 0;
}
