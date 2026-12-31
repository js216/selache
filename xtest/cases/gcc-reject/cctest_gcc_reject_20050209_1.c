// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_20050209_1.c --- gcc.dg/20050209-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Test for infinite loop in parser error recovery.  From Serge
   Belyshev <ssb> on IRC.  */
/* { dg-do compile } */
/* { dg-options "" } */
int f() { return 1); } /* { dg-error "parse|syntax|expected" } */ /* @error "expected `;`, got `\)`" */
