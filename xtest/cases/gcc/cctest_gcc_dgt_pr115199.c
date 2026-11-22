// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr115199.c --- gcc.dg/torture/pr115199.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x5f */
/* @sim_err 16 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

struct b {
  char *volatile c;
};
struct b * __attribute__((noipa))
d()
{
  char *e;
  struct b *b = malloc(sizeof(b));
  void *f = malloc(1);

  e = memcpy(f, "z", 1);
  b->c = e;
  return b;
}

int test_main (void)
{
  struct b b = *d();
  if (b.c[0] != 'z')
    abort();
  return 0;
  return 0;
}
