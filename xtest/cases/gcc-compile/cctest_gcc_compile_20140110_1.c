// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20140110_1.c --- gcc.c-torture/compile/20140110-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

typedef long unsigned int size_t;
struct RangeMapRange {
  unsigned fromMin;
  unsigned fromMax;
  unsigned toMin;
};
void reserve1(void);
void f(struct RangeMapRange *q1, size_t t)
{
  const struct RangeMapRange *q2 = q1 + t;
  size_t n = q2 - q1;
  if (n > 0)
    reserve1();
}
