// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr59229.c --- gcc.c-torture/execute/pr59229.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x253 */
/* @sim_err 48 */

#include <stdlib.h>
#include <string.h>

int i;

__attribute__((noinline, noclone)) void
bar (char *p)
{
  if (i < 1 || i > 6)
    abort ();
  if (memcmp (p, "abcdefg", i + 1) != 0)
    abort ();
  memset (p, ' ', 7);
}

__attribute__((noinline, noclone)) void
foo (char *p, unsigned long l)
{
  if (l < 1 || l > 6)
    return;
  char buf[7];
  memcpy (buf, p, l + 1);
  bar (buf);
}

int test_main (void)
{
  for (i = 0; i < 16; i++)
    foo ("abcdefghijklmnop", i);
  return 0;
  return 0;
}
