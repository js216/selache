// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_compound_literal_cast_lvalue_1.c --- gcc.dg/compound-literal-cast-lvalue-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=c99" } */
/* PR c/84900; casts from compound literals
   were not considered a non-lvalue. */

int main() {
        int *p = &(int) (int) {0}; /* { dg-error "lvalue" } */ /* @error "& of what is.*\(C99 6\.5\.3\.2p1\)" */
        return 0;
}
