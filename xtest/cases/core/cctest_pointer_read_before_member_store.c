// SPDX-License-Identifier: GPL-3.0
// cctest_pointer_read_before_member_store.c --- a read, then a store through `p->x.y`
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x11 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

/* A store to a member of a member reached through a pointer may change
   what another pointer reads: a value read before it is read before. */

struct T { int y; };
struct S { struct T x; };

static int f(struct S *p, int *q)
{
   int i = *q;
   p->x.y = 5;
   return *q << 4 | i;
}

int test_main(void)
{
   struct S s = { { 1 } };
   return f(&s, &s.x.y) - 0x40;
}
