// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_else_extra.c --- 6.10p1 (syntax): else extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 1
#else junk /* @error "tokens after #else.*\(C99 6\.10p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
