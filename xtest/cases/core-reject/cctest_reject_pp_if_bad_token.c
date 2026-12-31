// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_if_bad_token.c --- 6.10.1p1, p2: if bad token
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#if 0x /* @error "in #if.*\(C99 6\.10\.1p2\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
