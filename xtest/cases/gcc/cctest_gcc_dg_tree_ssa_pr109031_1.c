// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_pr109031_1.c --- gcc.dg/tree-ssa/pr109031-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x46473 */
/* @sim_err 23029 */

#include <stdint.h>
#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O2" } */
unsigned char uc;
uint16_t us;

void testuc() {
  unsigned int g = 0;
  unsigned int *p1 = &g;
  unsigned char *p2 = &uc;

  do {
    (*p1)++;
    (*p2)--;
  } while (uc);

  if (g != 256)
    abort();
}

void testus() {
  uint32_t g = 0;
  uint32_t *p1 = &g;
  uint16_t *p2 = &us;

  do {
    (*p1)++;
    (*p2)--;
  } while (us);

  if (g != 65536)
    abort();
}

int test_main (void)
{
  testuc();
  testus();
  return 0;
}

