// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_enum_const_3.c --- gcc.dg/enum-const-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for enumeration constants not integer constant expressions but
   folding to integer constants (used in Linux kernel,
   <http://gcc.gnu.org/ml/gcc/2009-04/msg00677.html>).  */
/* { dg-do compile } */
/* { dg-options "-pedantic-errors" } */

extern int i;
enum e { E = (1 ? 1 : i) }; /* { dg-error "not an integer constant expression" } */ /* @error "enumerator E is not.*\(C99 6\.7\.2\.2p2\)" */
