// SPDX-License-Identifier: GPL-3.0
// cctest_block_brace_elision.c --- braces elided in every block declaration
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x16 */
/* @sim_err 8 */

/* C99 6.7.8p20: an initializer's items fill an aggregate member whose
   braces they elide, in each declarator of a declaration with several,
   and for a structure or typedef name the block itself declares. */

struct s {
   int x[2];
   int y;
};

static struct s ga = { 1, 2, 3 }, gb = { 4, 5, 6 };

int test_main(void)
{
   volatile int v = 0;
   struct s a = { 1, 2, 3 + v }, b = { 4, 5, 6 };
   struct in {
      int x[2];
   };
   struct out {
      struct in i;
      int y;
   } c = { 7, 8, 9 + v }, d = { 10 };
   typedef struct {
      int y;
      int x[2];
   } T;
   T e = { 11, 12, 13 + v };
   int bad = 0;

   bad |= (a.y != 3 || b.x[1] != 5 || b.y != 6) << 0;
   bad |= (ga.y != 3 || gb.x[0] != 4 || gb.y != 6) << 1;
   bad |= (c.i.x[1] != 8 || c.y != 9 || d.i.x[0] != 10 || d.y != 0) << 2;
   bad |= (e.y != 11 || e.x[1] != 13) << 3;
   return bad;
}
