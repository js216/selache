// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parse_error_3.c --- gcc.dg/parse-error-3.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/43384 */
/* { dg-do compile } */

void c_direct(par)
     void *par = &&lab; /* { dg-error "is initialized|non-standard|outside of" } */ /* @error "an initializer for parameter.*\(C99 6\.9\.1p6\)" */
{}

void foo(p, q)
     int *p = &q; /* { dg-error "initialized|undeclared" } */
{}

void bar(i)
     int j = i; /* { dg-error "initialized|undeclared|no such parameter" } */
{}
