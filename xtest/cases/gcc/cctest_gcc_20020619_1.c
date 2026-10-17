// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020619_1.c --- gcc.c-torture/execute/20020619-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 13 */

#include <string.h>

#include <stdlib.h>

void abort (void);
typedef int int32;
static int32 ref(void)
{
  union {
    char c[5];
    int32 i;
  } u;

  memset (&u, 0, sizeof(u));
  u.c[0] = 1;
  u.c[1] = 2;
  u.c[2] = 3;
  u.c[3] = 4;

  return u.i;
}

int test_main (void)
{
  int32 b = ref();
  if (b != 0x01020304
      && b != 0x04030201)
    abort ();
  return 0;
}
