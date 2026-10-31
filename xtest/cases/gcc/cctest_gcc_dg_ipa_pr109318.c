// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr109318.c --- gcc.dg/ipa/pr109318.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x18 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2 -fno-early-inlining" } */
/* { dg-require-effective-target int32plus } */

#pragma pack(1)
struct S {
  signed : 31;
  unsigned f4 : 20;
};

static struct S global;

static struct S func_16(struct S *ptr) { return *ptr; }

int test_main (void)
{
  struct S *local = &global;
  *local = func_16(local);
  return 0;
}
