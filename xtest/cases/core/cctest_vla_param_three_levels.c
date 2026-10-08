// SPDX-License-Identifier: GPL-3.0
// cctest_vla_param_three_levels.c --- a parameter with two run-time inner bounds
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x7a */
/* @sim_err 15 */

/* In `int d[][w][w2]`, d[i] steps by w*w2 elements and d[i][j] by w2.
   Each bit of the result is one dimension's check failing. */

int bork[4][3] = { 1,2,3,4,5,6,7,8,9,10,11,12 };
int bork2[2][3][4] = { 1,2,3,4,5,6,7,8,9,10,11,12, 13,14,15,16,17,18,19,20,21,22,23,24 };

static int check2(short w, int d[][w])
{
   int i, j, bad = 0;
   for (i = 0; i < 4; i++)
      for (j = 0; j < w; j++)
         bad |= bork[i][j] != d[i][j];
   return bad;
}

static int check3(short w, short w2, int d[][w][w2])
{
   int i, j, k, bad = 0;
   for (i = 0; i < 2; i++)
      for (j = 0; j < w; j++)
         for (k = 0; k < w2; k++)
            bad |= bork2[i][j][k] != d[i][j][k];
   return bad;
}

int test_main(void)
{
   return check2(3, bork) | check3(3, 4, bork2) << 1;
}
