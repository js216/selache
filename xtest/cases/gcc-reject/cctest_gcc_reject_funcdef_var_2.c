// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_funcdef_var_2.c --- gcc.dg/funcdef-var-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test ICE on defining function with a name previously declared as a
   nonfunction.  Bug 28299 from Bernhard Fischer <aldot@gcc.gnu.org>.
   Reduced testcase from Volker Reichelt <reichelt@gcc.gnu.org>.  */

/* { dg-do compile } */
/* { dg-options "-Wmissing-prototypes" } */

int foo;
/* { dg-message "note: previous declaration" "previous declaration" { target *-*-* } .-1 } */
void foo () {} /* { dg-error "redeclared as different kind of symbol" } */ /* @error "redeclared as a different.*\(C99 6\.7p3, 6\.7p4\)" */
/* { dg-warning "no previous prototype" "no previous prototype" { target *-*-* } .-1 } */
