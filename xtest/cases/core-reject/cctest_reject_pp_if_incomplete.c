// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_incomplete.c --- 6.10.1p1, p2: if incomplete
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1 ? /* @error "preprocessor expression ends early" */
#endif
int v;

int test_main(void)
{
    return 0;
}
