// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20030625_1.c --- gcc.dg/20030625-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Testcase from http://gcc.gnu.org/ml/gcc-patches/2003-06/msg02557.html */
/* { dg-do compile } */
/* { dg-options "-g" } */

typedef struct _foo foo;
struct _foo {
  struct _moo moo;	/* { dg-error "moo" "has incomplete type" } */ /* @error "field.*\(C99 6\.7\.2\.1p2\)" */
};

