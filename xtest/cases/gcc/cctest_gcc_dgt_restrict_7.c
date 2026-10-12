// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_restrict_7.c --- gcc.dg/torture/restrict-7.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x28 */
/* @sim_err 17 */

/* { dg-do run } */

extern void abort (void);

static inline __attribute__((always_inline)) void
copy(int *restrict a, int *restrict b)
{
  *b = *a;
  *a = 7;
}

void __attribute__((noinline))
floppy(int mat[static 2], unsigned idxs[static 3])
{
  for (int i = 0; i < 3; i++)
    copy(&mat[i%2], &mat[idxs[i]]);
}

int test_main (void)
{
  int mat[2] = {10, 20};
  unsigned idxs[3] = {1, 0, 1};
  floppy(mat, idxs);
  if (mat[0] != 7 || mat[1] != 10)
    abort ();
  return 0;
  return 0;
}
