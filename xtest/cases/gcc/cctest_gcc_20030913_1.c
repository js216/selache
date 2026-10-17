// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030913_1.c --- gcc.c-torture/execute/20030913-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 14 */

#include <stdlib.h>

/* Assignments via pointers pointing to global variables were being killed
   by SSA-DCE.  Test contributed by Paul Brook <paul@nowt.org>  */

void abort (void);
void exit (int);

int g;
 
void 
fn2(int ** q) 
{ 
  *q = &g;
} 
 
void test() 
{ 
  int *p; 
 
  fn2(&p); 
 
  *p=42; 
} 
 
int test_main (void) 
{ 
  test(); 
  if (g != 42) abort();
  exit (0); 
}
