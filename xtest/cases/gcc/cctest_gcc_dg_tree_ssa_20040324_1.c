// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_tree_ssa_20040324_1.c --- gcc.dg/tree-ssa/20040324-1.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x27 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O2" } */

/* Ensure that BIT_FIELD_REFs gets the appropriate VUSE.
   Contributed by Paolo Bonzini  <bonzini@gnu.org>.

   This testcase actually never triggered in the CVS repo, but it did
   in my local tree and it seems worth testing.  In this test, the if's
   are folded to BIT_FIELD_REFs but the VUSEs were erroneously left out.
   Therefore, DOM did not see that i was modified between the two ifs
   and optimized away the second if.  */

extern void abort (void);
extern void exit (int);

struct x
{
  unsigned b:1;
  unsigned c:1;
};

struct x i = { 1, 1 };

int test_main (void)
{
  i.b = 1;
  if (i.b == 1 && i.c == 0)
    exit (0);
  i.c = 0;
  if (i.b == 1 && i.c == 0)
    exit (0);
  abort ();
}
