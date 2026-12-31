// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20030906_1a.c --- gcc.dg/20030906-1a.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Bug 9862 -- Spurious warnings with -finline-functions.
   Copyright (C) 2003 Free Software Foundation Inc.  */

/* { dg-do compile } */
/* { dg-options "-O -finline-functions -Wreturn-type" } */

extern int i;
extern int foo (void);
extern int bar (void);

int foo (void)
{
  if( i ) return 0;
  else    return 1;
}

int bar (void)
{
  if( i ) return; /* { dg-error "'return' with no value, in function returning non-void" } */ /* @error "with no value in.*\(C99 6\.8\.6\.4p1\)" */
  else    return 1;
}		
