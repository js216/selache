// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr97463.c --- gcc.dg/pr97463.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/97463 - ICE in warn_parm_ptrarray_mismatch on an incompatible
   function redeclaration
   { dg-do compile }
   { dg-options "-Wall" } */

void f (void**);
void f (int n) { }      // { dg-error "conflicting types" } /* @error "conflicting types for.*\(C99 6\.7p4\)" */
