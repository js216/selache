// SPDX-License-Identifier: GPL-3.0
// cctest_elision_shapes.c --- brace elision into rows, unions and strings
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x1f */
/* @sim_err 8 */

/* C99 6.7.8p17, p20, p22: items with their braces elided fill a block
   struct's 2-D array row by row; a union's first member takes the items
   before a designator naming another member; and a string, then a char
   with its braces elided, make two rows of an array of unknown size. */

struct S1 {
   int x;
   char y[2];
};
union value {
   int i;
   float f;
};
union U1 {
   struct S1 u;
   union value v;
};

static union U1 t4 = { 42, 1, .v.f = 2.5f };
static char bar[][6] = { "Hello", '\0' };
static unsigned bar_size = sizeof(bar);

int test_main(void)
{
   volatile int z = 0;
   struct S {
      int arr[2][2];
   };
   struct S s = { 1, 2, 3 + z, 4 };
   char lbar[][6] = { "Hi", 'x' + z, 'y' };
   union U1 lt = { 42 + z, 1, .v.i = 7 };
   int bad = 0;

   bad |= (s.arr[1][0] != 3 || s.arr[0][1] != 2 || s.arr[1][1] != 4) << 0;
   bad |= (t4.v.f != 2.5f) << 1;
   bad |= (bar_size != 12 || sizeof bar != 12 || bar[0][4] != 'o' || bar[1][0] != 0) << 2;
   bad |= (sizeof lbar != 12 || lbar[1][0] != 'x' || lbar[1][1] != 'y' || lbar[0][1] != 'i') << 3;
   bad |= (lt.v.i != 7) << 4;
   return bad;
}
