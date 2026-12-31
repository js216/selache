// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_pr97955.c --- gcc.dg/pr97955.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 97955 - ICE in build_array_type_1 on invalid redeclaration of function
   with VLA parameter
   { dg-do compile }
   { dg-options "-Wall" } */

void f (int n, int a[n]);
void f (int *b) { }           // { dg-error "conflicting types" } /* @error "conflicting types for.*\(C99 6\.7p4\)" */
