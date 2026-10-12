// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr90025.c --- gcc.c-torture/execute/pr90025.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR middle-end/90025 */

__attribute__((noipa)) void
bar (char *p)
{
  int i;
  for (i = 0; i < 6; i++)
    if (p[i] != "foobar"[i])
      __builtin_abort ();
  for (; i < 32; i++)
    if (p[i] != '\0')
      __builtin_abort ();
}

__attribute__((noipa)) void
foo (__UINT32_TYPE__ x)
{
  char s[32] = { 'f', 'o', 'o', 'b', 'a', 'r', 0 };
  ((__UINT32_TYPE__ *) s)[2] = __builtin_bswap32 (x);
  bar (s);
}

int test_main (void)
{
  foo (0);
  return 0;
  return 0;
}
