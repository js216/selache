// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr109031_2.c --- gcc.dg/tree-ssa/pr109031-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x4e4f3 */
/* @sim_err 25661 */

#include <stdint.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2 -fwrapv" } */
signed char sc;
int16_t ss;

void testsc() {
  unsigned int g = 0;
  unsigned int *p1 = &g;
  signed char *p2 = &sc;

  do {
    (*p1)++;
    (*p2)--;
  } while (sc);

  if (g != 256)
    abort();
}

void testss() {
  uint32_t g = 0;
  uint32_t *p1 = &g;
  int16_t *p2 = &ss;

  do {
    (*p1)++;
    (*p2)--;
  } while (ss);

  if (g != 65536)
    abort();
}

int test_main (void)
{
  testsc();
  testss();
  return 0;
}

