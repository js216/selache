// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr46315.c --- gcc.dg/pr46315.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x54 */
/* @sim_err 14 */

/* PR rtl-optimization/46315 */
/* Reported by Magnus Granberg <zorry@gentoo.org> */

/* { dg-do run } */
/* { dg-options "-O2 -fno-strict-overflow" } */

extern void abort (void);

static char const *
parse_ranged (char const *s, int digits)
{
  int n = 0;
  char const *lim = s + digits;
  while (s < lim)
    {
      unsigned d = *s++ - '0';
      if (9 < d)
        return 0;
      n = 10 * n + d;
    }
  return s && 0 <= n && n <= 59 ? s : 0;
}

int test_main (void)
{
  const char *s = "10092240";

  s = parse_ranged (s, 2);
  s = parse_ranged (s, 2);
  s = parse_ranged (s, 2);
  s = parse_ranged (s, 2);

  if (!s || *s != '\0')
    abort();

  return 0;
}
