// SPDX-License-Identifier: GPL-3.0
// cctest_member_array_shared_word.c --- an array member keeps its neighbours
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x31 */
/* @sim_err 8 */

/* C99 6.7.8p17, p19: the items of an automatic structure's list set their
   own members whatever their order; a char array member whose last word
   another member shares sets its bytes, not that member's, though the
   member was initialized before it. */

struct s0 {
   char m0[2][3];
   char m1;
};

struct s1 {
   short a;
   char b[3];
   char c;
   short d[1];
};

int test_main(void)
{
   volatile int z = 0;
   struct s0 x = { .m1 = 75, .m0 = { { 0, 0, 4 + z }, { 77 } } };
   struct s1 y = { .c = 9, .d = { 8 }, .a = 1, .b = { 2, 3 + z } };
   int bad     = 0;

   bad |= (x.m1 != 75 || x.m0[0][2] != 4 || x.m0[1][0] != 77 || x.m0[1][2] != 0) << 0;
   bad |= (y.a != 1 || y.b[1] != 3 || y.b[2] != 0 || y.c != 9 || y.d[0] != 8) << 1;
   return bad;
}
