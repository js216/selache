// SPDX-License-Identifier: GPL-3.0
// cctest_probe_anonymous_struct_array.c --- cctest case probe_anonymous_struct_array
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x47 */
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
   struct box rows[2] = {
      { .tag = 1, .p.x = 2, .p.y = 3 },
      { .tag = 11, .p.x = 27, .p.y = 30 }
   };
   return rows[1].tag + rows[1].p.x + rows[1].p.y + rows[0].p.y;
}
