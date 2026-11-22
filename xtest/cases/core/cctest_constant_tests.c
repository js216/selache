// SPDX-License-Identifier: GPL-3.0
// cctest_constant_tests.c --- tests of values set to 0 or 1 on each path
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x3834c6be */
/* @exp_ticks 0x2f5c */
/* @sim_err 1940 */

/* _Bool conversions, comparisons' values and logical operators, made a 0
   or a 1 on each side of a branch and tested where the sides join: as
   conditions, in conditional expressions, negated, kept for later, in
   loop tests and of 64-bit values. */
static volatile int vals[] = {0, 1, -1, 2, 256, 0x7fffffff, -0x7fffffff - 1, 77};
static volatile long long wide[] = {0LL, 1LL, -1LL, 0x100000000LL, -0x100000000LL, 0x7fffffffLL};
static int keep;

#define N(a) (int)(sizeof a / sizeof a[0])

static __attribute__((noinline)) unsigned one(int x, int y, long long w, int *p, int *q)
{
   unsigned r = 0;
   r += (_Bool)x ? (unsigned)*p : (unsigned)*q;
   if ((_Bool)y)
      r ^= 0x10;
   if (!(_Bool)(x & y))
      r += 0x100;
   _Bool b = x < y;
   if (b)
      r += 3;
   keep += b;
   r += (x && y) ? 5 : 9;
   r += (x || !y) ? 0x1000 : 0x2000;
   if ((_Bool)w)
      r += 7;
   r += (w < (long long)y) ? 11 : 13;
   if ((unsigned long long)w >= (unsigned long long)(unsigned)x)
      r ^= 0x40;
   return r;
}

static __attribute__((noinline)) int counted(long long from, long long to, unsigned short step)
{
   int c = 0;
   for (long long i = from; i < to; i += step)
      c += (_Bool)(i & 3) ? 1 : 4;
   for (unsigned long long u = (unsigned long long)from; u < (unsigned long long)to; u += 3U)
      c ^= (int)(u & 0xff);
   return c;
}

int test_main(void)
{
   unsigned h = 0;
   for (int i = 0; i < N(vals); i++)
      for (int j = 0; j < N(vals); j++)
         for (int k = 0; k < N(wide); k++) {
            int p = vals[(i + 1) % N(vals)], q = vals[(j + 3) % N(vals)];
            h = h * 31U + one(vals[i], vals[j], wide[k], &p, &q);
         }
   for (int k = 0; k < N(wide); k++)
      h = h * 31U + (unsigned)counted(wide[k] & 0xffff, (wide[k] & 0xff) + 40, (unsigned short)(k + 1));
   return (int)(h + (unsigned)keep);
}
