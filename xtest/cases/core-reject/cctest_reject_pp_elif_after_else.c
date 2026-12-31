// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_elif_after_else.c --- 6.10.1: elif after else
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 0
#else
#elif 1 /* @error "#elif after #else.*\(C99 6\.10p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
