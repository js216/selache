// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20000728_1.c --- gcc.c-torture/compile/20000728-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

struct clock {
  long sec; long usec;
};
        
int foo(void)
{
  struct clock clock_old = {0, 0};

  for (;;) {
    long foo;

    if (foo == clock_old.sec && 0 == clock_old.usec);
  }
  return 0;
}
                                        
