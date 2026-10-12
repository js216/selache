// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_pr35163.c --- gcc.c-torture/execute/pr35163.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */

extern void abort(void);

int test_main (void)
{
  signed char a = -30;
  signed char b = -31;
  #if(__SIZEOF_INT__ >= 4)
  if (a > (unsigned short)b)
#else
  if ((long) a > (unsigned short)b)
#endif
    abort ();
  return 0;
  return 0;
}

