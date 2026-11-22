// SPDX-License-Identifier: GPL-3.0
// cctest_wide_invariants.c --- 64-bit values a loop does not change
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xce740141 */
/* @exp_ticks 0x52bf */
/* @sim_err 3390 */

/* Products, sums, shifts, widenings and narrowings of 64-bit values and
   64-bit constants that a loop computes the same each pass, read on
   every pass, on some, after the loop, and in loops that run no times. */
static volatile long long seeds[] = {0LL, 3LL, -7LL, 0x7fffffffLL, 0x80000000LL, -0x80000000LL, 0x123456789LL, -0x2345678901LL};
static volatile int lens[] = {0, 1, 5, 9};
static volatile unsigned shifts[] = {0U, 1U, 31U, 32U, 33U, 63U};

#define N(a) (int)(sizeof a / sizeof a[0])

static __attribute__((noinline)) unsigned long long inv(long long a, unsigned long long b, int x, unsigned s, int n)
{
   unsigned long long acc = 0, last = 0;
   int i = 0;
   while (i < n) {
      unsigned long long p = (unsigned long long)a * b;
      unsigned long long q = b - 0x0102030405060708ULL;
      long long w = (long long)x;
      unsigned long long u = (unsigned long long)(unsigned)x;
      unsigned long long sh = b << s;
      unsigned long long sr = (unsigned long long)a >> s;
      unsigned long long ur = b >> s;
      acc += p ^ (unsigned long long)i;
      if (i & 1)
         acc ^= q + u;
      else
         acc -= (unsigned long long)w + sh;
      acc += sr ^ ur;
      last = ~(b | 0xff00ff00ff00ff00ULL) & (unsigned long long)-a;
      acc += (unsigned)(b & 0xffffffffULL) + (unsigned)((unsigned long long)a >> 7);
      i++;
   }
   return acc ^ last;
}

int test_main(void)
{
   unsigned long long h = 0;
   for (int i = 0; i < N(seeds); i++)
      for (int j = 0; j < N(lens); j++)
         for (int k = 0; k < N(shifts); k++) {
            const long long a = seeds[i];
            const unsigned long long b = (unsigned long long)seeds[(i + j) % N(seeds)] * 0x9e3779b97f4a7c15ULL;
            h = h * 33 + inv(a, b, i * 1000 - 3 * j, shifts[k], lens[j]);
         }
   return (int)(h ^ h >> 32);
}
