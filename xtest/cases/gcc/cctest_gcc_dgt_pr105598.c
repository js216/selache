// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr105598.c --- gcc.dg/torture/pr105598.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x3d */
/* @sim_err 16 */

#include <stdlib.h>

/* { dg-do run } */

typedef struct { unsigned int num; } info_t;
typedef struct { unsigned int flag, type; } block_t;
info_t info;
block_t blocks[] = { {2,0}, {3,0}, {1,0}, {1,0} };

static block_t *
f (info_t *i, block_t *b)
{
  while (1) {
    unsigned int is_last = b->flag & 0x01;
    i->num++;
    if (b->flag & 0x02) {
      if (b->type != 0x1) b->type = b->type;
      b = f (i, b+1);
    }
    if (is_last)
      break;
    b++;
  }
  return b;
}

int test_main (void)
{
  f(&info, &blocks[0]);
  if (info.num != 4)
    abort ();
  return 0;
  return 0;
}
