// SPDX-License-Identifier: GPL-3.0
// cctest_probe_anonymous_struct_global.c --- cctest case probe_anonymous_struct_global
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3c */
/* @exp_ticks 0x11 */
/* @sim_err 13 */

struct box {
   int tag;
   struct {
      int x;
      int y;
   } p;
};

static struct box g = { .tag = 10, .p.x = 21, .p.y = 29 };

int test_main(void)
{
   return g.tag + g.p.x + g.p.y;
}
