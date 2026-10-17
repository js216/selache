// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20000528_1.c --- gcc.c-torture/execute/20000528-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 12 */

#include <stdlib.h>

/* Copyright (C) 2000  Free Software Foundation  */
/* Contributed by Alexandre Oliva <aoliva@cygnus.com> */

void abort (void);
void exit (int);

unsigned long l = (unsigned long)-2;
unsigned short s;

int test_main (void) {
  long t = l;
  s = t;
  if (s != (unsigned short)-2)
    abort ();
  exit (0);
}
