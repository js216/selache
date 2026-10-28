// SPDX-License-Identifier: GPL-3.0
// cctest_pp_pragma.c --- 6.10p1 (syntax): pragma, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#pragma whatever
int v;

int test_main(void)
{
    return 0;
}
