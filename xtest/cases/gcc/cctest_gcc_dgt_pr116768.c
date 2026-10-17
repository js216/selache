// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116768.c --- gcc.dg/torture/pr116768.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x83 */
/* @sim_err 14 */

#include <stdlib.h>
#include <string.h>

/* { dg-do run } */

#define numwords 2

typedef struct {
  unsigned words[numwords];
} Child;

typedef struct {
  Child child;
} Parent;

Parent my_or(Parent x, const Parent *y) {
  const Child *y_child = &y->child;
  for (int i = 0; i < numwords; i++) {
    x.child.words[i] |= y_child->words[i];
  }
  return x;
}

int test_main (void) {
  Parent bs[4];
  memset(bs, 0, sizeof(bs));

  bs[0].child.words[0] = 1;
  for (int i = 1; i <= 3; i++) {
    bs[i] = my_or(bs[i], &bs[i - 1]);
  }
  if (bs[2].child.words[0] != 1)
    abort ();
  return 0;
  return 0;
}
