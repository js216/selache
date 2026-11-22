// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr35258.c --- gcc.dg/pr35258.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x53 */
/* @sim_err 14 */

#include <stddef.h>

/* { dg-do run } */
/* { dg-options "-O1" } */

extern void *memcpy (void *, const void *, size_t);
extern int memcmp (const void *, const void *, size_t);
extern void abort(void);

char str[9] = "1234";

void
bar (void)
{
  unsigned int temp;
  char *p = &str[2];

  memcpy (&temp, &str[1], 4);
  memcpy (p, &temp, 4);
  str[1] = '.';
}

int test_main (void)
{
  bar();
  if (memcmp (str, "1.234", 5) != 0)
    abort ();

  return 0;
}
