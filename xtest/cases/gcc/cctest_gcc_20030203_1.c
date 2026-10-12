// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_20030203_1.c --- gcc.c-torture/execute/20030203-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0xf */
/* @sim_err 10 */

void f(int);
int do_layer3(int single)
{
  int stereo1;

  if(single >= 0) /* stream is stereo, but force to mono */
    stereo1 = 1;
  else
    stereo1 = 2;
  f(single);

  return stereo1;
}

extern void abort ();
int test_main (void)
{
  if (do_layer3(-1) != 2)
    abort ();
  return 0;
}

void f(int i) {}
