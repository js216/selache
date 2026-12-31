// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_excess.c --- a compound literal's list past its object
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A compound literal's initializer provides no value outside the object
   the literal makes (C99 6.5.2.5p2): its array has two elements, the
   list three. */

int test_main(void)
{
    int *p = (int [2]){ 1, 2, 3 }; /* @error "past its 2 elements.*\(C99 6\.5\.2\.5p2, 6\.7\.8p2, p6\)" */
    return p[0];
}
