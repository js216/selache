// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_Wimplicit_function_declaration_c99_pedantic.c --- gcc.dg/Wimplicit-function-declaration-c99-pedantic.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* { dg-do compile } */
/* { dg-options "-std=c99 -pedantic-errors -Wall" } */

void f(void) 
{ 
  puts("Hello"); /* { dg-error "implicit declaration of function" } */ /* @error "implicit declaration of function.*\(C99 6\.5\.1p2, 6\.5\.2\.2p1\)" */
}
