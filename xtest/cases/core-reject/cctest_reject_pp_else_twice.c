// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_else_twice.c --- 6.10p1 (syntax): else twice
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 0
#else
#else /* @error "#else after #else.*\(C99 6\.10p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
