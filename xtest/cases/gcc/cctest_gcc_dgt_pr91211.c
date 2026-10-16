// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr91211.c --- gcc.dg/torture/pr91211.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

typedef __UINT32_TYPE__ u32;

int test_main (void)
{
  u32 b = 0x027C5902;
  u32 a = 0;
  memset (1 + (char *) &b, 0, 2);
  memcpy (&a, 2 + (char *) &b, 2);
#if __BYTE_ORDER__ == __ORDER_LITTLE_ENDIAN__
  if (a != 0x00000200)
#else
  if (a != 0x00020000)
#endif
    abort();
  return 0;
  return 0;
}
