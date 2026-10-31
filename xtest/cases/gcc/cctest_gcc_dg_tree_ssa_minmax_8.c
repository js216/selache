// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_minmax_8.c --- gcc.dg/tree-ssa/minmax-8.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x1c */
/* @sim_err 8 */

#include <stdlib.h>

/* { dg-do run } */
/* { dg-options "-O -fdump-tree-phiopt" } */

#include <stdint.h>

__attribute__ ((noinline, noipa))
uint8_t three_minmax11 (uint8_t xc, uint8_t xm, uint8_t xy) {
        uint8_t  xk;
    if (xc < xm) {
        xk = (uint8_t) (xc > xy ? xc : xy);
    } else {
        xk = (uint8_t) (xm > xy ? xm : xy);
    }
    return xk;
}

int test_main (void)
{
  volatile uint8_t xy = 255;
  volatile uint8_t xm = 0;
  volatile uint8_t xc = 127;
  if (three_minmax11 (xc, xm, xy) != 255)
    abort ();
  return 0;
}

/* { dg-final { scan-tree-dump-times "MIN_EXPR" 1 "phiopt1" } } */
/* { dg-final { scan-tree-dump-times "MAX_EXPR" 1 "phiopt1" } } */
