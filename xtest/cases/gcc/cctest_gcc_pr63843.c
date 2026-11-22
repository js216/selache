// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr63843.c --- gcc.c-torture/execute/pr63843.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x42 */
/* @sim_err 11 */

#include <limits.h>

#include <stdlib.h>
#include <string.h>

/* PR rtl-optimization/63843 */

static inline __attribute__ ((always_inline))
unsigned short foo (unsigned short v)
{
  return (v << 8) | (v >> 8);
}

unsigned short __attribute__ ((noinline, noclone, hot))
bar (unsigned char *x)
{
  unsigned int a;
  unsigned short b;
  memcpy (&a, &x[0], sizeof (a));
  a ^= 0x80808080U;
  memcpy (&x[0], &a, sizeof (a));
  memcpy (&b, &x[2], sizeof (b));
  return foo (b);
}

int test_main (void)
{
  unsigned char x[8] = { 0x01, 0x01, 0x01, 0x01 };
  if (CHAR_BIT == 8
      && sizeof (short) == 2
      && sizeof (int) == 4
      && bar (x) != 0x8181U)
    abort ();
  return 0;
  return 0;
}
