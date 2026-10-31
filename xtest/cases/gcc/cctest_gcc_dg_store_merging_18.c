// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_store_merging_18.c --- gcc.dg/store_merging_18.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x37 */
/* @sim_err 8 */

#include <stdlib.h>

/* PR tree-optimization/83843 */
/* { dg-do run } */
/* { dg-options "-O2 -fno-tree-vectorize -fdump-tree-store-merging" } */
/* { dg-final { scan-tree-dump-times "Merging successful" 3 "store-merging" { target { store_merge && { ! arm*-*-* } } } } } */

__attribute__((noipa)) void
foo (unsigned char *buf, unsigned char *tab)
{
  unsigned v = tab[1] ^ (tab[0] << 8);
  buf[0] = ~(v >> 8);
  buf[1] = ~v;
}

__attribute__((noipa)) void
bar (unsigned char *buf, unsigned char *tab)
{
  unsigned v = tab[1] ^ (tab[0] << 8);
  buf[0] = (v >> 8);
  buf[1] = ~v;
}

__attribute__((noipa)) void
baz (unsigned char *buf, unsigned char *tab)
{
  unsigned v = tab[1] ^ (tab[0] << 8);
  buf[0] = ~(v >> 8);
  buf[1] = v;
}

int test_main (void)
{
  volatile unsigned char l1 = 0;
  volatile unsigned char l2 = 1;
  unsigned char buf[2];
  unsigned char tab[2] = { l1 + 1, l2 * 2 };
  foo (buf, tab);
  if (buf[0] != (unsigned char) ~1 || buf[1] != (unsigned char) ~2)
    abort ();
  buf[0] = l1 + 7;
  buf[1] = l2 * 8;
  bar (buf, tab);
  if (buf[0] != 1 || buf[1] != (unsigned char) ~2)
    abort ();
  buf[0] = l1 + 9;
  buf[1] = l2 * 10;
  baz (buf, tab);
  if (buf[0] != (unsigned char) ~1 || buf[1] != 2)
    abort ();
  return 0;
}
