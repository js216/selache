// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_cpp_pr30786.c --- gcc.dg/cpp/pr30786.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR preprocessor/30786 - _Pragma at end of file should not ICE */
/* { dg-do compile } */

int x;

/* { dg-error "parenthesized" "parenthesized" { target *-*-* } .+2 } */
/* { dg-error "expected" "expected" { target *-*-* } .+1 } */
_Pragma /* @error "_Pragma takes one string.*\(C99 6\.10\.9p1\)" */
