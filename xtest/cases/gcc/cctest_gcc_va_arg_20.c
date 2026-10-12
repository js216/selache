// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_20.c --- gcc.c-torture/execute/va-arg-20.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 11 */

#include <stdlib.h>

#include <stdarg.h>

void abort (void);
void exit (int);

void foo(va_list v)
{
    unsigned long long x = va_arg (v, unsigned long long);
    if (x != 16LL)
	abort();
}

void bar(char c, char d, ...)
{
    va_list v;
    va_start(v, d);
    foo(v);
    va_end(v);
}

int test_main (void)
{
    bar(0, 0, 16LL);
    exit(0);
  return 0;
}
