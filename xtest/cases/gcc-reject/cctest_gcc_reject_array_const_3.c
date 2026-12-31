// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_array_const_3.c --- gcc.dg/array-const-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for array designators not integer constant expressions but
   folding to integer constants (used in Linux kernel,
   <http://gcc.gnu.org/ml/gcc/2009-04/msg00611.html>).  */
/* { dg-do compile } */
/* { dg-options "-std=gnu99 -pedantic-errors" } */

extern int i;
int a[] = { [1 ? 1 : i] = 0 }; /* { dg-error "array index in initializer is not an integer constant expression" } */ /* @error "an array designator that.*\(C99 6\.7\.8p6\)" */
/* { dg-message "near initialization" "near init" { target *-*-* } .-1 } */
