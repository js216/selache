// SPDX-License-Identifier: GPL-3.0
// cctest_anon_member_designator.c --- cctest case anon_member_designator
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0 */
/* @exp_ticks 0x1b */
/* @sim_err 10.10 */
/* C11 6.7.2.1 p13: a member of an anonymous struct or union is a member of
 * the enclosing struct, so `.y = 3` may name it directly.
 *
 * lower_struct_init looked the designator up only in the outer field list
 * and, on a miss, silently fell back to the positional cursor.  So `.x`
 * landed by luck (the cursor happened to point at the anonymous member),
 * `.y` was written over whatever field came next, and anything past the end
 * was dropped.  Globals and positional initializers took other paths and
 * were always right, which is what hid it. */

static volatile int seed = 0;

struct two {
   int tag;
   struct {
      int x;
      int y;
   };
};

struct three {
   int tag;
   struct {
      int x;
      int y;
      int z;
   };
};

struct leading {
   struct {
      int x;
      int y;
   };
   int tail;
};

struct with_union {
   int tag;
   union {
      int a;
      int b;
   };
};

int test_main(void)
{
   int bad = 0;

   {
      struct two v = {.tag = 8, .x = 19, .y = 27};
      v.tag += seed; /* keep the function off the constant-fold path */
      if (v.tag != 8 || v.x != 19 || v.y != 27)
         bad |= 1;
   }
   {
      struct three v = {.tag = 1, .x = 2, .y = 3, .z = 4};
      v.tag += seed;
      if (v.tag != 1 || v.x != 2 || v.y != 3 || v.z != 4)
         bad |= 2;
   }
   {
      struct leading v = {.x = 2, .y = 3, .tail = 9};
      v.tail += seed;
      if (v.x != 2 || v.y != 3 || v.tail != 9)
         bad |= 4;
   }
   {
      struct with_union v = {.tag = 5, .b = 6};
      v.tag += seed;
      if (v.tag != 5 || v.b != 6)
         bad |= 8;
   }
   {
      /* out of declaration order */
      struct two v = {.y = 27, .x = 19, .tag = 8};
      v.tag += seed;
      if (v.tag != 8 || v.x != 19 || v.y != 27)
         bad |= 16;
   }
   {
      /* positional, which always worked */
      struct two v = {8, 19, 27};
      v.tag += seed;
      if (v.tag != 8 || v.x != 19 || v.y != 27)
         bad |= 32;
   }

   return bad;
}
