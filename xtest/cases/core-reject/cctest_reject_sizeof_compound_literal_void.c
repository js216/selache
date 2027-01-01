// SPDX-License-Identifier: GPL-3.0
// cctest_reject_sizeof_compound_literal_void.c --- 6.5.2.5p1: sizeof of a compound literal of void type
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

int test_main(void)
{
    return sizeof (void){0}; /* @error "a compound literal of void type \(C99 6\.5\.2\.5p1\)" */
}
