// SPDX-License-Identifier: GPL-3.0-or-later
// cctest_gcc_dgt_pr35833.c --- gcc.dg/torture/pr35833.c
// Copyright (C) Free Software Foundation, Inc.
// Adapted for the cctest harness 2026 by Jakob Kastelic (GCC 15.3.0)

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* { dg-do run } */
/* { dg-options "-ftree-vrp" } */

struct S {struct S *field;};
struct S True, False, Z;
static inline int f(void) {return 1;}
static inline int g(struct S **obj) {
   return f() && *obj == &Z;
}
struct S **h(struct S **x) {
   if (x)
      return g(x) ? &True.field : &False.field;
   else
      return &True.field;
}
extern void abort (void);
int test_main (void)
{
  if (h(&False.field) != &False.field)
    abort ();
  return 0;
}
