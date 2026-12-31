// SPDX-License-Identifier: GPL-3.0
// cctest_reject_compound_literal_element_type.c --- an integer as a compound literal's pointer element
// Copyright (c) 2026 Jakob Kastelic

/* @rejects */

/* A compound literal's list initializes its object as a declaration's
   would (C99 6.5.2.5p7), each scalar as if by assignment (6.7.8p11,
   6.5.16.1p1): an integer is no pointer.  selcc took it (invalid_fuzz
   token seed 1753917806). */

enum { E1 = 1 };

int test_main(void)
{
    int **q = (int *[1]){ E1 }; /* @error "an integer converted to a pointer without a cast \(C99 6\.5\.16\.1p1, 6\.5\.4p3\)" */
    return q != 0;
}
