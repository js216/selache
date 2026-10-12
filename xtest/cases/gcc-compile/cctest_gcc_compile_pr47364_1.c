// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr47364_1.c --- gcc.c-torture/compile/pr47364-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

static unsigned char foo[256];

void
arc4_init(void)
{
  int n;

  for (n = 0; n < 256; n++)
    foo[n] = n;
}
