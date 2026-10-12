// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_990222_1.c --- gcc.c-torture/execute/990222-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2a */
/* @sim_err 13 */

#include <stdlib.h>

void abort(void);

char line[4] = { '1', '9', '9', '\0' };

int test_main (void)
{
  char *ptr = line + 3;

  while ((*--ptr += 1) > '9') *ptr = '0';
  if (line[0] != '2' || line[1] != '0' || line[2] != '0')
    abort();
  return 0;
  return 0;
}
