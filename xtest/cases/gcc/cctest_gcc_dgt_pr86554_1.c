// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr86554_1.c --- gcc.dg/torture/pr86554-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

#include <stdlib.h>

/* { dg-do run } */

struct foo
{
  __UINT32_TYPE__ x;
};
typedef struct foo foo;

static inline __INT32_TYPE__ zot(foo *f)
{
  int ret;

  if (f->x > 0x7FFFFFFF)
    ret = (__INT32_TYPE__)(f->x - 0x7FFFFFFF);
  else
    ret = (__INT32_TYPE__)f->x - 0x7FFFFFFF;
  return ret;
}

void __attribute__((noinline,noclone)) bar(foo *f)
{
  __INT32_TYPE__ ret = zot(f);
  volatile __INT32_TYPE__ x = ret;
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
