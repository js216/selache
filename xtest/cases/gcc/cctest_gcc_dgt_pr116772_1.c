// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr116772_1.c --- gcc.dg/torture/pr116772-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

#include <stdlib.h>

/* { dg-do run } */
/* PR middle-end/116772  */
/* The division by `/b` should not
   be made uncondtional. */

int mult0(int a,int b) __attribute__((noipa));

int mult0(int a,int b){
  return (b!=0 ? (a/b)*b : 0);
}

int bit_and0(int a,int b) __attribute__((noipa));

int bit_and0(int a,int b){
  return (b!=0 ? (a/b)&b : 0);
}

int test_main (void) {
  if (mult0(3, 0) != 0)
    abort();
  if (bit_and0(3, 0) != 0)
    abort();
  return 0;
  return 0;
}
