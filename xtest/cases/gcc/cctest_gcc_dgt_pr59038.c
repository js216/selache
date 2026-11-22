// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr59038.c --- gcc.dg/torture/pr59038.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x14bc */
/* @sim_err 850 */

/* { dg-do run } */

extern void abort (void);

unsigned char first_ones_8bit[256];
unsigned char connected_passed[256];

int test_main (void)
{
  int i, j;
  for (i=0;i<256;i++){
      connected_passed[i]=0;
      first_ones_8bit[i]=0;
      for (j=7;j>0;j--){
	  if ((i & (3<<(7-j))) == (3<<(7-j))){
	      connected_passed[i]=j;
	      break;
	  }
      }
  }
  if (connected_passed[3] != 7)
    abort ();
  return 0;
  return 0;
}
