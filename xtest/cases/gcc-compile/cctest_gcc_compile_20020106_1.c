// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20020106_1.c --- gcc.c-torture/compile/20020106-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Origin: PR c/5279 from <wilco@equator.com>.  */     
	
int
foo ()
{
  extern long long Y;
  return (0 > Y++);
}
