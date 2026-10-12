// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ffs_1.c --- gcc.c-torture/execute/ffs-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

__volatile int a = 0;

extern void abort (void);
extern void exit (int);

int test_main (void)
{
  if (__builtin_ffs (a) != 0)
    abort ();
  exit (0);
  return 0;
}
