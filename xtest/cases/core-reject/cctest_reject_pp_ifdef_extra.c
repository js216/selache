// SPDX-License-Identifier: GPL-3.0
// cctest_reject_pp_ifdef_extra.c --- 6.10.1p1, p2: ifdef extra
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

#ifdef A B /* @error "#ifdef takes one identifier.*\(C99 6\.10p1\)" */
#endif
int v;

int test_main(void)
{
    return 0;
}
