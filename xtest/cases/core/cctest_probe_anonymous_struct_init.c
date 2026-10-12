// SPDX-License-Identifier: GPL-3.0
// cctest_probe_anonymous_struct_init.c --- cctest case probe_anonymous_struct_init
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x36 */
/* @exp_ticks 0xf */
/* @sim_err 11 */

struct box {
   int tag;
   struct {
      int x;
      int y;
   } p;
};

int test_main(void)
{
   struct box b = { .tag = 8, .p.x = 19, .p.y = 27 };
   return b.tag + b.p.x + b.p.y;
}
