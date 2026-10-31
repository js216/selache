// SPDX-License-Identifier: GPL-3.0
// cctest_struct_completed_redecl.c --- an object redeclared as its struct completes
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x79 */
/* @exp_ticks 0x15 */
/* @sim_err 8 */

/* C99 6.2.7p2, 6.7.2.3p4: `extern struct X x;` declares x while struct X
   is incomplete, and `struct X {...} x` completes the type and defines
   the same object: one type, so no conflict. */

extern struct X x;
extern union U u;
extern struct X *px;

struct X {
   int v;
   int w;
} x = { 3, 4 };

union U {
   int i;
   char c;
} u;

struct X *px = &x;

int test_main(void)
{
   volatile int k = 50;
   struct X y     = x;

   u.i = k;
   px->w += 2;
   return y.v + 10 * x.w + u.i + (int)sizeof x;
}
