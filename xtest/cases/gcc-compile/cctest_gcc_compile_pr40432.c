// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr40432.c --- gcc.c-torture/compile/pr40432.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Test that SRA produces valid gimple when handling both type punning by means
   of VCE and creating an access to a union.  */

union U {
  struct something *sth;
  void *nothing;
};

void
foo (union U *target, void *p)
{
  union U u;

  u.nothing = p;
  *target = u;
  return;
}
