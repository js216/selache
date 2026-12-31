// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_switch_2.c --- gcc.dg/switch-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* PR c/9262 */
/* Originator: Rasmus Hahn <rassahah@neofonie.de> */
/* { dg-do compile } */

int foo(int i)
{
  switch (i)
    case 3:
      return 1,
}  /* { dg-error "parse error|syntax error|expected" } */ /* @error "expected an expression, got `\}`" */
