// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr36817.c --- gcc.c-torture/compile/pr36817.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void xxx()
{
  unsigned i;
  unsigned *p=0;
  for(i=0; i<4; ++i)
    *p++=0;
  for(i=0; i<4; ++i)
    *p++=0;
}

