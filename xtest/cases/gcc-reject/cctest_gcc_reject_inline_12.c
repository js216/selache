// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_inline_12.c --- gcc.dg/inline-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test misuses of inline.  -pedantic-errors test.  */
/* Origin: Joseph Myers <jsm@polyomino.org.uk> */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */

/* These should perhaps be hard errors, but are pedwarns at
   present.  */

inline int a; /* { dg-error "variable 'a' declared 'inline'" } */ /* @error "an object.*\(C99 6\.7\.4p2\)" */
inline int (*b)(void); /* { dg-error "variable 'b' declared 'inline'" } */
typedef inline void c(void); /* { dg-error "typedef 'c' declared 'inline'" } */
typedef inline int d; /* { dg-error "typedef 'd' declared 'inline'" } */
void e(inline int f(void)); /* { dg-error "parameter 'f' declared 'inline'" } */
void g(inline int(void)); /* { dg-error "parameter '\\({anonymous}\\)' declared 'inline'" } */
