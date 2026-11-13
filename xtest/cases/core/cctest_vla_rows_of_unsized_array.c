// SPDX-License-Identifier: GPL-3.0
// cctest_vla_rows_of_unsized_array.c --- an array of unknown size of run-time rows
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x30 */
/* @sim_err 8 */

/* `int (*a)[][n]` points to an array of unknown size whose rows hold n
   ints: (*a)[r] steps r rows of n (C99 6.5.2.1p3, 6.7.5.2p6). */
static int m[3][5];

static int get(int n, int r, int c)
{
   int (*a)[][n] = (int (*)[][n])&m;
   return (*a)[r][c];
}

static int (*volatile call)(int, int, int) = get;

int test_main(void)
{
   for (int i = 0; i < 3; i++)
      for (int j = 0; j < 5; j++)
         m[i][j] = i * 10 + j;
   int bad = 0;
   bad |= (call(5, 2, 3) != 23) << 0;
   bad |= (call(5, 1, 4) != 14) << 1;
   bad |= (call(3, 2, 1) != 12) << 2;
   return bad;
}
