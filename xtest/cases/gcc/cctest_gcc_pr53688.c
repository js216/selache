// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr53688.c --- gcc.c-torture/execute/pr53688.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1e4 */
/* @sim_err 39 */

#include <stdlib.h>
#include <string.h>

char headline[256];
struct hdr {
  char part1[9];
  char part2[8];
} p;

void __attribute__((noinline,noclone))
init()
{
  memcpy (p.part1, "FOOBARFOO", sizeof (p.part1));
  memcpy (p.part2, "SPEC CPU", sizeof (p.part2));
}

int test_main (void)
{
  char *x;
  int c;
  init();
  memcpy (&headline[0], p.part1, 9);
  c = 9;
  x = &headline[0];
  x = x + c;
  memset (x, ' ', 245);
  memcpy (&headline[10], p.part2, 8);
  c = 18;
  x = &headline[0];
  x = x + c;
  memset (x, ' ', 238);
  if (headline[10] != 'S')
    abort ();
  return 0;
  return 0;
}
