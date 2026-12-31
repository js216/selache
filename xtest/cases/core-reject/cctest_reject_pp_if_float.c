// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_float.c --- 6.10.1p1, p2: if float
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1.0 /* @error "a floating constant.*\(C99 6\.10\.1p1, 6\.6p6\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
