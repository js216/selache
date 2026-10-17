// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_va_arg_13.c --- gcc.c-torture/execute/va-arg-13.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x36 */
/* @sim_err 20 */

#include <stdlib.h>

/* derived from mozilla source code */

#include <stdarg.h>

void abort (void);
void exit (int);

typedef struct {
  void *stream;
  va_list ap;
  int nChar;  
} ScanfState;

void dummy (va_list vap)
{
  if (va_arg (vap, int) != 1234) abort();
  return;
}

void test (int fmt, ...)
{
  ScanfState state, *statep;

  statep = &state;

  va_start (statep->ap, fmt);
  dummy (statep->ap);
  va_end (statep->ap);
  
  va_start (state.ap, fmt);
  dummy (state.ap);
  va_end (state.ap);
  
  return;
}

int test_main (void)
{
  test (456, 1234);
  exit (0);
  return 0;
}
