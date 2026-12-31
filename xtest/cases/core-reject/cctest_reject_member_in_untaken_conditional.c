// SPDX-License-Identifier: GPL-3.0
// cctest_reject_member_in_untaken_conditional.c --- 6.5.2.3p1: `.` of an int in the arm of `?:` never taken
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    int a = 0;
    return 1 ? a : a.x; /* @error "of what is no.*\(C99 6\.5\.2\.3p1\)" */
}
