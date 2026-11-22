// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_921117_1.c --- gcc.c-torture/execute/921117-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x88 */
/* @sim_err 22 */

#include <string.h>

#include <stdlib.h>

void abort (void);
void exit (int);

struct s {
  char text[11];
  int flag;
} cell;

int
check (struct s p)
{
  if (p.flag != 99)
    return 1;
  return strcmp (p.text, "0123456789");
}

int test_main (void)
{
  cell.flag = 99;
  strcpy (cell.text, "0123456789");

  if (check (cell))
    abort();
  exit (0);
  return 0;
}
