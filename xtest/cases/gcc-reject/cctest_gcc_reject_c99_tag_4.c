// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_c99_tag_4.c --- gcc.dg/c99-tag-4.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for handling of tags.  "enum foo;" is invalid after an existing
   declaration (does not redeclare the tag) as well as before: bug 107164.  */
/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors" } */

enum e1; /* { dg-error "ISO C forbids forward references to 'enum' types" } */ /* @error "before its enumerators.*\(C99 6\.7\.2\.3p3\)" */
enum e2 { E };
enum e2; /* { dg-error "empty declaration of 'enum' type does not redeclare tag" } */
