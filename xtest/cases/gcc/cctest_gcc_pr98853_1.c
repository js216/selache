// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr98853_1.c --- gcc.c-torture/execute/pr98853-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x2b */
/* @sim_err 17 */

#include <stdlib.h>
#include <string.h>

/* PR target/98853 */

#if __SIZEOF_INT__ == 4 && __SIZEOF_LONG_LONG__ == 8 && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
__attribute__((__noipa__)) unsigned long long
foo (unsigned x, unsigned long long y, unsigned long long z)
{
  memcpy (2 + (char *) &x, 2 + (char *) &y, 2);
  return x + z;
}
#endif

int test_main (void)
{
#if __SIZEOF_INT__ == 4 && __SIZEOF_LONG_LONG__ == 8 && __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
  if (foo (0x44444444U, 0x1111111111111111ULL, 0x2222222222222222ULL)
      != 0x2222222233336666ULL)
    abort ();
#endif
  return 0;
  return 0;
}
