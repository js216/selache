// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr97386_1.c --- gcc.c-torture/execute/pr97386-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR rtl-optimization/97386 */

__attribute__((noipa)) unsigned char
foo (unsigned int c)
{
  return __builtin_bswap16 ((unsigned long long) (0xccccLLU << c | 0xccccLLU >> ((-c) & 63)));
}

int test_main (void)
{
  unsigned char x = foo (0);
  if (__CHAR_BIT__ == 8 && __SIZEOF_SHORT__ == 2 && x != 0xcc)
    __builtin_abort ();
  return 0;
  return 0;
}
