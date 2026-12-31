// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_define_noname.c --- 6.10p1 (syntax): define noname
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#define /* @error "#define with no name" */
int v;

int test_main(void)
{
    return 0;
}
