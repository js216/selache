// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_reject_parse_decl_after_if.c --- gcc.dg/parse-decl-after-if.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @rejects */

/* Parse error recovery
{ dg-do compile }
{ dg-options "-fsyntax-only" }
*/

void f(int x)
{
  if (x > 1)
    int ret = 1; /* { dg-error "expected expression before 'int'" } */ /* @error "a declaration is not.*\(C99 6\.8\)" */

}
