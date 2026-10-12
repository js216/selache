// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_compile_20030703_1.c --- gcc.c-torture/compile/20030703-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @compile_only */

/* Extracted from PR target/10700.  */
/* The following code used to cause an ICE on 64-bit targets.  */

int SAD_Block(int *);
void MBMotionEstimation(int *act_block, int block)
{
    SAD_Block(act_block + (  (8 * (block == 1 || block == 3))
                          + (8 * (block == 2 || block == 3))));
}

