// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_diag_aka_2.c --- gcc.dg/diag-aka-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Verify that the "aka" descriptions for typedefs are correctly
   quoted (PR 62170).  */

typedef struct s1 t1;

int foo(t1 *); /* { dg-message "expected 't1 \\*' {aka 'struct s1 \\*'} but argument is of type 't2 \\*' {aka 'struct s2 \\*'}" } */

int bar() {
  typedef struct s2 {int i;} t2;
  t2 pos;
  return foo(&pos); /* { dg-error "incompatible pointer type" } */ /* @error "argument 1 of foo.*\(C99 6\.5\.16\.1p1\)" */
}
