// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_csebug.c --- gcc.c-torture/compile/csebug.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */


int
reg0indreg1 (r0, p1)
     short  r0;  short *p1;
{
  return (r0 + *p1);
}
