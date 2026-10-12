// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr42570.c --- gcc.c-torture/execute/pr42570.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

typedef unsigned char uint8_t;
uint8_t foo[1][0];
extern void abort (void);
int test_main (void)
{
  if (sizeof (foo) != 0)
    abort ();
  return 0;
  return 0;
}
