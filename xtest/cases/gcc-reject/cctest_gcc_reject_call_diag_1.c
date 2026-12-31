// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_call_diag_1.c --- gcc.dg/call-diag-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* The warning for calling through a non-compatible type must not
   disable the normal diagnostics from comparing the argument list
   against the type of the called expression.  */
/* Origin: Joseph Myers <joseph@codesourcery.com> */
/* { dg-do compile } */
/* { dg-options "" } */

void foo (void);
void bar (void) { ((long (*)(int))foo) (); } /* { dg-error "too few arguments to function" } */ /* @error "too few arguments to.*\(C99 6\.5\.2\.2p2\)" */
