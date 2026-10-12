// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_980505_2.c --- gcc.c-torture/execute/980505-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 12 */

#include <stdlib.h>

void abort (void);
void exit (int);

typedef unsigned short Uint16;
typedef unsigned int Uint;

Uint f ()
{
        Uint16 token;
        Uint count;
        static Uint16 values[1] = {0x9300};

        token = values[0];
        count = token >> 8;

        return count;
}

int test_main (void)
{
  if (f () != 0x93)
    abort ();
  exit (0);
  return 0;
}
