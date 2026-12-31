// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_3.c --- gcc.dg/array-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "" } */

/* ISO C99 flexible array members don't have a size.  GCC's zero-length
   array extension does.  */

struct f { int w; int x[0]; } f; /* @error "array size must be.*\(C99 6\.7\.5\.2p1\)" */
struct g { int w; int x[]; } g;

char test_gcc[sizeof (f.x) ? -1 : 1];
char test_iso[sizeof (g.x) ? -1 : 1]; /* { dg-error "incomplete type" "iso" } */
