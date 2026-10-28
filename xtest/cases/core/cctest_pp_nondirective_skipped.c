// SPDX-License-Identifier: GPL-3.0
// cctest_pp_nondirective_skipped.c --- 6.10p1 (syntax): nondirective skipped, which C99 allows
// Copyright (c) 2026 Jakob Kastelic

/* @compile_only */

#if 0
#foo
#endif
int v;

int test_main(void)
{
    return 0;
}
