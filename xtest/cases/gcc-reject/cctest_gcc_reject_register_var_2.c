// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_register_var_2.c --- gcc.dg/register-var-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR/18160 */

/* { dg-do compile } */

/* This should yield an error even without -pedantic.  */
/* { dg-options "-ansi" } */

void g(int *);

void f(void) 
{ 
  register int x;
  g(&x);	/* { dg-error "address of register variable" } */ /* @error "& of.*\(C99 6\.5\.3\.2p1\)" */
} 
