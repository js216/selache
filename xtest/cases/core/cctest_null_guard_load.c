// SPDX-License-Identifier: GPL-3.0
// cctest_null_guard_load.c --- cctest case null_guard_load
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x214 */
/* @exp_ticks 0x2b */
/* @sim_err 16 */

/* A load through p that a null check guards must not run with p null. */
struct n { struct n *next; int d; };
struct n n1 = { 0, 6 }, n0 = { &n1, 5 };

int test_main(void)
{
   struct n *p = 0, *c;
   int s = 0, t = 0, u = 0;
   for (c = &n0; c; p = c, c = c->next) {
      s += p ? p->d : -1;
      t += p && p->d;
      u += !p || p->d;
   }
   return s | t << 4 | u << 8;
}
