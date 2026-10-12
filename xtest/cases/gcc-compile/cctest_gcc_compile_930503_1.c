// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_930503_1.c --- gcc.c-torture/compile/930503-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

void
f (const char *s, char *d, unsigned l)
{
  if (0)
    while (1);
  else
    while (--l >= 0)
      *d++ = *s++;
}
