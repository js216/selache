// SPDX-License-Identifier: LGPL-2.1-or-later
// cctest_tinycc_17_enum.c --- tests/tests2/17_enum.c
// Copyright (c) TinyCC and picoc contributors (cases/tinycc/LICENSE)
// Adapted for the cctest harness 2026 by Jakob Kastelic (tinycc e23dabed154a)

/* @expect 0x0 */
/* @exp_ticks 0x3ae58 */
/* @sim_err 38598 */
/* @expect_out */

#include <stdio.h>

enum fred
{
   a,
   b,
   c,
   d,
   e = 54,
   f = 73,
   g,
   h
};

enum efoo {
  ONE,
  TWO,
};
struct Sforward_use {
    int (*fmember) (enum efoo x);
};

extern enum efoo it_real_fn(void);
struct S2 {
  enum efoo (*f2) (void);
};
void should_compile(struct S2 *s)
{
  s->f2 = it_real_fn;
}

enum efoo it_real_fn(void)
{
  return TWO;
}


enum Epositive {
    epos_one, epos_two
};

int test_main(void)
{
   enum fred frod;
   enum Epositive epos = epos_two;

   printf("%d %d %d %d %d %d %d %d\n", a, b, c, d, e, f, g, h);
   /* printf("%d\n", frod); */
   frod = 12;
   printf("%d\n", frod);
   frod = e;
   printf("%d\n", frod);


   return 0;
}

/* vim: set expandtab ts=4 sw=3 sts=3 tw=80 :*/
