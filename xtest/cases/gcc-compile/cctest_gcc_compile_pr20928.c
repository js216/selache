// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_pr20928.c --- gcc.c-torture/compile/pr20928.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

extern struct bar_t bar;
void *a;
void
foo (void)
{
  void **p = a;
  do {
    *p++ = ((unsigned char *) &bar + ((unsigned long int) 1L << 31));
  } while (p);
}
