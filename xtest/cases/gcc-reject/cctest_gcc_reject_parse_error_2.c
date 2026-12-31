// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parse_error_2.c --- gcc.dg/parse-error-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/28649 */
/* { dg-do compile } */

void foo()
{
  +;  /* { dg-error "expected expression" } */ /* @error "expected an expression, got `;`" */
}

int i;

void bar()
{
  i++;  /* { dg-bogus "undeclared" } */
}
