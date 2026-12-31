// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_unbalanced.c --- 6.10.1p1, p2: if unbalanced
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if (1 /* @error "expected `\)` in preprocessor expression" */
#endif
int v;

int test_main(void)
{
    return 0;
}
