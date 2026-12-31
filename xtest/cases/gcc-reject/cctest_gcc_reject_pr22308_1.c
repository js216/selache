// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr22308_1.c --- gcc.dg/pr22308-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Bug 22308: C_TYPE_FIELDS_READONLY not updated on type variants.  */
/* { dg-do compile } */
/* { dg-options "" } */

struct foo s;
volatile struct foo t;
struct foo { const int z; };

void
bar (void)
{
  t = s; /* { dg-error "assignment of read-only variable 't'" } */ /* @error "assignment to a const.*\(C99 6\.5\.16p2\)" */
}
