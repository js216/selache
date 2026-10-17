// SPDX-License-Identifier: GPL-3.0
// cctest_vla_typedef_sizeof_dim.c --- sizeof a VLA typedef as an array dimension
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xf */
/* @exp_ticks 0x13 */
/* @sim_err 11 */

/* `sizeof (T)` of a variably modified typedef is evaluated at run time
   (C99 6.5.3.4p2), so an array dimension made of it makes a variably
   modified type, here a pointer to one.  It was taken as the constant 0
   and refused (gcc pr54552-1).  Each bit of the answer is one check
   passing. */

int test_main(void)
{
   volatile unsigned n = 10;
   typedef double T[n];
   unsigned char buf[96];
   unsigned char (*p)[sizeof (T)] = (unsigned char (*)[sizeof (T)])buf;
   double (*q)[n] = (double (*)[n])((unsigned char (*)[sizeof (T)]){ 0 });
   int r = 0;

   r |= (sizeof (T) == 10 * sizeof (double)) << 0;
   r |= (sizeof *p == sizeof (T)) << 1;
   r |= ((unsigned char *)(p + 1) - buf == (long)sizeof (T)) << 2;
   r |= (q == 0) << 3;
   return r;
}
