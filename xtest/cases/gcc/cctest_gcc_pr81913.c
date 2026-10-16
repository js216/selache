// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr81913.c --- gcc.c-torture/execute/pr81913.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* PR tree-optimization/81913 */

typedef __UINT8_TYPE__ u8;
typedef __UINT32_TYPE__ u32;

static u32
b (u8 d, u32 e, u32 g)
{
  do
    {
      e += g + 1;
      d--;
    }
  while (d >= (u8) e);

  return e;
}

int test_main (void)
{
  u32 x = b (1, -0x378704, ~0xba64fc);
  if (x != 0xd93190d0)
    abort ();
  return 0;
  return 0;
}

