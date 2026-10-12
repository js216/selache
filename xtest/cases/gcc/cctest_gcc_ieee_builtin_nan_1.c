// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_ieee_builtin_nan_1.c --- gcc.c-torture/execute/ieee/builtin-nan-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

/* PR middle-end/19983 */

typedef __SIZE_TYPE__ size_t;

extern void abort(void);
extern int memcmp(const void *, const void *, size_t);

double n1 = __builtin_nan("0x1");
double n2 = __builtin_nan("0X1");

int test_main (void)
{
  if (memcmp (&n1, &n2, sizeof(double)))
    abort();
  return 0;
  return 0;
}

