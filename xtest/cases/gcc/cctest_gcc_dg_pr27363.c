// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_pr27363.c --- gcc.dg/pr27363.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1a */
/* @sim_err 8 */

/* PR27363.  CSE was breaking on the arm store multiple insn used for
   structure copies.  */
/* { dg-do run } */
/* { dg-options "-Os" } */
extern void abort (void);

struct snd_mask {
    unsigned int bits[6];
};

static int __attribute__((noinline))
snd_mask_refine(struct snd_mask *mask)
{
  struct snd_mask old;

  old = *mask;
  if (mask->bits[0]==0 && mask->bits[1]==0)
    return 1;

  return old.bits[0] != mask->bits[0];
}

int test_main (void)
{
  struct snd_mask mask;


  mask.bits[0] = 23;
  mask.bits[1] = 42;
  mask.bits[2] = 0;
  mask.bits[3] = 0;
  mask.bits[4] = 0; 
  mask.bits[5] = 0;


  if (snd_mask_refine(&mask))
    abort();
  return 0;
}
