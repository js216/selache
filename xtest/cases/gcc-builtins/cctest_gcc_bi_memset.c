// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_bi_memset.c --- gcc.c-torture/execute/builtins/memset.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1d9 */
/* @sim_err 12 */
/* @sources gcc_builtins_lib_memset.c */

#include <stddef.h>

/* Copyright (C) 2002, 2003  Free Software Foundation.

   Ensure that builtin memset operations for constant length and
   non-constant assigned value don't cause compiler problems.

   Written by Roger Sayle, 21 April 2002.  */

extern void abort (void);
extern void *memset (void *, int, size_t);

char buffer[32];
int argc = 1;

void
main_test (void)
{
  memset (buffer, argc, 0);
  memset (buffer, argc, 1);
  memset (buffer, argc, 2);
  memset (buffer, argc, 3);
  memset (buffer, argc, 4);
  memset (buffer, argc, 5);
  memset (buffer, argc, 6);
  memset (buffer, argc, 7);
  memset (buffer, argc, 8);
  memset (buffer, argc, 9);
  memset (buffer, argc, 10);
  memset (buffer, argc, 11);
  memset (buffer, argc, 12);
  memset (buffer, argc, 13);
  memset (buffer, argc, 14);
  memset (buffer, argc, 15);
  memset (buffer, argc, 16);
  memset (buffer, argc, 17);
}

extern void abort(void);
extern void main_test (void);
extern void abort (void);
int inside_main;

int test_main (void)
{
  inside_main = 1;
  main_test ();
  inside_main = 0;
  return 0;
}

/* When optimizing, all the constant cases should have been
   constant folded, so no calls to link_error should remain.
   In any case, link_error should not be called.  */

void
link_error (void)
{
  abort ();
}
