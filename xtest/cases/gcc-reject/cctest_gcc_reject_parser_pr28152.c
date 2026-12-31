// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parser_pr28152.c --- gcc.dg/parser-pr28152.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR 28152: error messages should mention _Complex */
/* { dg-do compile } */
/* { dg-options "" } */
int
main (void)
{
  _Complex float z;

  z = _Complex (1.90000007326203904e+19, 0.0);   /* { dg-error "_Complex" } */ /* @error "expected an expression, got `_Complex`" */
  z = _Complex (1.0e+0, 0.0) / z;   /* { dg-error "_Complex" "_Complex" } */
  /* { dg-error "at end of input" "end of input" { target *-*-* } .-1 } */
