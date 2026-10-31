// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dg_ipa_pr120044_2.c --- gcc.dg/ipa/pr120044-2.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x11 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-O3 -fno-early-inlining -fno-tree-fre -fno-tree-pre -fno-code-hoisting -fno-ipa-cp" } */

struct a {
  int b;
} const c;
void d(char p, struct a e) {
  while (e.b)
    ;
}
static unsigned short f(const struct a g) {
  d(g.b, g);
  return g.b;
}
int test_main (void)
{
  return f(c);
}
