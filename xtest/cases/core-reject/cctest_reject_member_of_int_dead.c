// SPDX-License-Identifier: GPL-3.0
// cctest_reject_member_of_int_dead.c --- 6.5.2.3p1: `.` of an int in a loop body never run
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int d;
short c;

int test_main(void)
{
    for (; 0;) {
        d.c; /* @error "of what is no.*\(C99 6\.5\.2\.3p1\)" */
    }
    return 0;
}
