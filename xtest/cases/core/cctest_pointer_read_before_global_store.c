// SPDX-License-Identifier: GPL-3.0
// cctest_pointer_read_before_global_store.c --- a read through a pointer, then a store it sees
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x15 */
/* @exp_ticks 0x10 */
/* @sim_err 15 */

/* A value read through a pointer before a store to the global object
   the pointer points into is the value from before the store. */

struct X {
   struct Y {
      struct Z { int i; } c;
   } b;
} a;

static int foo(struct Z *p)
{
   int i = p->i;
   a.b = (struct Y) { { 4 } };
   return p->i << 4 | i;
}

int test_main(void)
{
   a.b.c.i = 5;
   return foo(&a.b.c) - 0x30;
}
