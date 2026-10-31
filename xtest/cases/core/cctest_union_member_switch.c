// SPDX-License-Identifier: GPL-3.0
// cctest_union_member_switch.c --- a union keeps the member set last
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x13 */
/* @sim_err 8 */

/* C99 6.7.8p17, p19: a designator for another member of a union replaces
   the member the union held: after `.u.s1.j = 3, .u.s2.i = 7` the union
   holds s2 with s2.j zero, so s1.j, the same storage, reads 0. */

struct T {
   union {
      struct {
         int i, j;
      } s1, s2;
   } u;
};

static struct T g = { .u.s1.j = 3, .u.s2.i = 7 };

int test_main(void)
{
   volatile int z = 0;
   struct T l     = { .u.s1.j = 3, .u.s2.i = 7 };
   struct T v     = { .u.s1.j = 3 + z, .u.s2.i = 7 + z };
   int bad        = 0;

   bad |= (g.u.s1.j != 0 || g.u.s2.i != 7) << 0;
   bad |= (l.u.s1.j != 0 || l.u.s2.i != 7) << 1;
   bad |= (v.u.s1.j != 0 || v.u.s2.i != 7) << 2;
   return bad;
}
