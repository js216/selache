// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_comma.c --- 6.10.1p1, p2: if comma
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if (1, 2) /* @error "a comma operator evaluated.*\(C99 6\.6p3, 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
