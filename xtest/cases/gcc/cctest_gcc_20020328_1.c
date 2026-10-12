// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20020328_1.c --- gcc.c-torture/execute/20020328-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x22 */
/* @sim_err 15 */

#include <stdlib.h>

void abort (void);
void exit (int);

int b = 0;

void func (void) { }

void
testit(int x)
{
  if (x != 20)
    abort ();
}

int test_main (void)

{
  int a = 0;

  if (b)
    func();

  /* simplify_and_const_int would incorrectly omit the mask in
     the line below.  */
  testit ((a + 23) & 0xfffffffc);
  exit (0);
}
