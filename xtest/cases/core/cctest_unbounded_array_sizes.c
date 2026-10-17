// SPDX-License-Identifier: GPL-3.0
// cctest_unbounded_array_sizes.c --- arrays sized by their initializers
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xff */
/* @exp_ticks 0x17 */
/* @sim_err 12 */

/* The size of an array declared without one comes from its initializer
   (C99 6.7.8p22): the highest element a designator or the position
   reaches, after brace elision has grouped the items into elements.  The
   count of items was used instead, so `int a[][2] = {1, 2, 3, 4, 5}` had
   five rows and `{ [5] = 1 }` was refused. */

struct p { int x, y; };

static int g2[][2] = { 1, 2, 3, 4, 5 };
static struct p gq[] = { 1, 2, 3, 4 };
static int gd[] = { [5] = 1, 9 };

int test_main(void)
{
   int l2[][3] = { 1, 2, 3, 4 };
   struct p lq[] = { { 1, 2 }, 3, 4, 5 };
   int ld[] = { [3] = 2, 7, [1] = 4 };
   int r = 0;
   r |= (sizeof g2 / sizeof g2[0] == 3 && g2[2][0] == 5 && g2[2][1] == 0) << 0;
   r |= (sizeof gq / sizeof gq[0] == 2 && gq[1].y == 4) << 1;
   r |= (sizeof gd / sizeof gd[0] == 7 && gd[5] == 1 && gd[6] == 9 && gd[0] == 0) << 2;
   r |= (sizeof l2 / sizeof l2[0] == 2 && l2[1][0] == 4 && l2[1][2] == 0) << 3;
   r |= (sizeof lq / sizeof lq[0] == 3 && lq[1].x == 3 && lq[2].x == 5 && lq[2].y == 0) << 4;
   r |= (sizeof ld / sizeof ld[0] == 5 && ld[3] == 2 && ld[4] == 7 && ld[1] == 4) << 5;
   r |= (sizeof (int[]){ [9] = 1 } == 10 * sizeof(int)) << 6;
   r |= (sizeof (int[][2]){ 1, 2, 3 } == 4 * sizeof(int)) << 7;
   return r;
}
