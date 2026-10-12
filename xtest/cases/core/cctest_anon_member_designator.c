// SPDX-License-Identifier: GPL-3.0
// cctest_anon_member_designator.c --- cctest case anon_member_designator
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x1b */
/* @sim_err 21 */
/* C99 6.7.8: a designator list `.m.y` names a member of a struct or
 * union member, in declaration order or not, beside positional braces. */
static volatile int seed = 0;

struct two {
   int tag;
   struct {
      int x;
      int y;
   } m;
};

struct three {
   int tag;
   struct {
      int x;
      int y;
      int z;
   } m;
};

struct leading {
   struct {
      int x;
      int y;
   } m;
   int tail;
};

struct with_union {
   int tag;
   union {
      int a;
      int b;
   } m;
};

int test_main(void)
{
   int bad = 0;

   {
      struct two v = {.tag = 8, .m.x = 19, .m.y = 27};
      v.tag += seed; /* keep the function off the constant-fold path */
      if (v.tag != 8 || v.m.x != 19 || v.m.y != 27)
         bad |= 1;
   }
   {
      struct three v = {.tag = 1, .m.x = 2, .m.y = 3, .m.z = 4};
      v.tag += seed;
      if (v.tag != 1 || v.m.x != 2 || v.m.y != 3 || v.m.z != 4)
         bad |= 2;
   }
   {
      struct leading v = {.m.x = 2, .m.y = 3, .tail = 9};
      v.tail += seed;
      if (v.m.x != 2 || v.m.y != 3 || v.tail != 9)
         bad |= 4;
   }
   {
      struct with_union v = {.tag = 5, .m.b = 6};
      v.tag += seed;
      if (v.tag != 5 || v.m.b != 6)
         bad |= 8;
   }
   {
      /* out of declaration order */
      struct two v = {.m.y = 27, .m.x = 19, .tag = 8};
      v.tag += seed;
      if (v.tag != 8 || v.m.x != 19 || v.m.y != 27)
         bad |= 16;
   }
   {
      /* positional, which always worked */
      struct two v = {8, 19, 27};
      v.tag += seed;
      if (v.tag != 8 || v.m.x != 19 || v.m.y != 27)
         bad |= 32;
   }

   return bad;
}
