// SPDX-License-Identifier: GPL-3.0
// cctest_pointer_to_vla.c --- a pointer to a variable length array steps by its size
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3ff */
/* @exp_ticks 0x35 */
/* @sim_err 14 */

/* A pointer to a variable length array, declared through a typedef or
   directly, is variably modified (C99 6.7.5.2): what it points at has
   the size its bound gives at run time.  `sizeof *q`, `q + 1`, `q[1]`,
   `q++`, `q += 2` and `q2 - q` all used a size of 0, read as 1 byte.
   Each bit of the answer is one check passing. */

static double rows[4][10];

int test_main(void)
{
   volatile unsigned n = 10;
   typedef double R[n];
   R *t = (R *)rows;
   double (*q)[n] = (double (*)[n])rows;
   double (*q2)[n] = q + 3;
   int r = 0;

   rows[1][2] = 5.0;
   rows[3][4] = 7.0;
   r |= (sizeof *t == 10 * sizeof (double)) << 0;
   r |= ((char *)(t + 1) - (char *)rows == 80) << 1;
   r |= (t[1][2] == 5.0) << 2;
   r |= (sizeof *q == 10 * sizeof (double)) << 3;
   r |= (q[3][4] == 7.0) << 4;
   r |= (q2 - q == 3) << 5;
   r |= (&(*q)[3] == &rows[0][3]) << 6;
   q++;
   r |= ((double *)q == rows[1]) << 7;
   q += 2;
   r |= ((*q)[4] == 7.0) << 8;
   t = t + 1;
   r |= ((*t)[2] == 5.0) << 9;
   return r;
}
