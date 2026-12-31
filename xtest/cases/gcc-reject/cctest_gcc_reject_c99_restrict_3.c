// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_restrict_3.c --- gcc.dg/c99-restrict-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* restrict qualifiers on non-pointers must be diagnosed even when
   only a tag is being declared.  PR 38243.  */
/* { dg-do compile } */
/* { dg-options "-std=iso9899:1999 -pedantic-errors" } */

restrict struct s; /* { dg-error "restrict" } */ /* @error "restrict on a type.*\(C99 6\.7\.3p2\)" */
restrict union u; /* { dg-error "restrict" } */
