// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_assign.c --- 6.10.1p1, p2: if assign
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if A = 1 /* @error "an assignment.*\(C99 6\.6p3, 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
