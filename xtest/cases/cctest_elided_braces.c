// SPDX-License-Identifier: GPL-3.0
// cctest_elided_braces.c --- cctest case elided_braces
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xfff */
/* @exp_ticks 0x1f */
/* @sim_err 9.44 */

/* C99 6.7.9p17: an aggregate member or element that is not itself given a
 * brace list takes as many of the following initializers as it needs.
 * selcc gave the member a single initializer, so the longer lists here
 * were rejected outright as "too many positional initializers" and the
 * shorter ones silently lost their tail.  xtest/init_fuzz.py found it. */

struct pair {
   unsigned int a;
   unsigned int b[2];
   unsigned int c;
};

struct nest {
   unsigned int x;
   struct {
      unsigned int p;
      unsigned int q;
   } in;
   unsigned int y;
};

static struct pair pr = {1, 2, 3, 4};
static struct nest ns = {5, 6, 7, 8};
static unsigned int grid[2][2] = {9, 10, 11, 12};

/* A list shorter than the object zeroes the rest (C99 6.7.9p21), which is
 * the shape the fuzzer's mismatches actually had. */
static struct pair few = {13, 14};

int test_main(void)
{
   int n = 0;

   n |= (pr.a == 1) ? 1 : 0;
   n |= (pr.b[0] == 2) ? 2 : 0;
   n |= (pr.b[1] == 3) ? 4 : 0;
   n |= (pr.c == 4) ? 8 : 0;

   n |= (ns.x == 5) ? 16 : 0;
   n |= (ns.y == 8) ? 32 : 0;

   n |= (grid[0][0] == 9) ? 64 : 0;
   n |= (grid[0][1] == 10) ? 128 : 0;
   n |= (grid[1][0] == 11) ? 256 : 0;
   n |= (grid[1][1] == 12) ? 512 : 0;

   n |= (few.a == 13 && few.b[0] == 14) ? 1024 : 0;
   n |= (few.b[1] == 0 && few.c == 0) ? 2048 : 0;

   return n;
}
