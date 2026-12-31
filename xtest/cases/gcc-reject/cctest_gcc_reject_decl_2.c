// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_decl_2.c --- gcc.dg/decl-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/7411 */
/* Contributed by Christian Ehrhardt */
/* Added extra line-breaks to check that diagnostics refer to correct token.
   --Per Bothner. */
/* { dg-do compile } */

void foo(void)
{
  char
    c	/* { dg-message "note: previous declaration" } */
    ;
  int i;
  int
    c	/* { dg-error "conflicting types" } */ /* @error "declared twice in one.*\(C99 6\.7p3\)" */
    = i;
}
