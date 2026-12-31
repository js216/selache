// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_12.c --- gcc.dg/array-12.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

/* ISO C99 flexible array members don't have a size.  GCC's zero-length
   array extension does.  */

typedef int T0[0]; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */
typedef int T[];
struct f { int w; T0 x; } f;
struct g { int w; T x; } g;

char test_gcc[sizeof (f.x) ? -1 : 1];
char test_iso[sizeof (g.x) ? -1 : 1]; /* { dg-error "incomplete type" "iso" } */
