// SPDX-License-Identifier: GPL-3.0
// cctest_reject_increment_function_pointer.c --- 6.5.2.4p1, 6.5.6p2: ++ of a pointer to a function
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int (*p)(void);

int test_main(void)
{
    p++; /* @error "increment or decrement of.*\(C99 6\.5\.2\.4p1, 6\.5\.3\.1p1, 6\.5\.6p2\)" */
    return 0;
}
