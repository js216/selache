// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_at.c --- 6.10.1p1, p2: if at
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if @ /* @error "unexpected.*\(C99 6\.10\.1p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
