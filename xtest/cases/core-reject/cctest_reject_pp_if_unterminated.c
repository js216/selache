// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_unterminated.c --- 6.10.1p1, p2: if unterminated
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1 /* @error "an #if with no.*\(C99 6\.10p1\)" */
int v;

int test_main(void)
{
    return 0;
}
