// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr86554_1.c --- gcc.dg/torture/pr86554-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x17 */
/* @sim_err 8 */

#include <stdint.h>

#include <stdlib.h>

/* { dg-do run } */

struct foo
{
  uint32_t x;
};
typedef struct foo foo;

static inline int32_t zot(foo *f)
{
  int ret;

  if (f->x > 0x7FFFFFFF)
    ret = (int32_t)(f->x - 0x7FFFFFFF);
  else
    ret = (int32_t)f->x - 0x7FFFFFFF;
  return ret;
}

void __attribute__((noinline,noclone)) bar(foo *f)
{
  int32_t ret = zot(f);
  volatile int32_t x = ret;
  if (ret < 1)
    abort ();
}

int test_main (void)
{
  foo f;
  f.x = 0x800003f8;

  bar(&f);
  return 0;
  return 0;
}
