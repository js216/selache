// SPDX-License-Identifier: GPL-3.0
// cctest_long_long_locals.c --- long long locals and parameters in loops
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x507d4fae */
/* @exp_ticks 0x136e */
/* @sim_err 796 */

/* Locals and parameters of 64 bits read and written whole in loops, read
   by a word through a cast, taken by address, kept volatile, reassigned
   across calls, and counting a loop. */
static volatile long long seeds[] = {0LL, 1LL, -1LL, 0x7fffffffLL, 0x80000000LL, -0x80000000LL, 0x123456789abLL, -0x3456789abcdLL};

#define N (int)(sizeof seeds / sizeof seeds[0])

static __attribute__((noinline)) void bump(long long *p, long long by)
{
   *p += by;
}

static __attribute__((noinline)) long long twice(long long v)
{
   return v * 2;
}

static __attribute__((noinline)) unsigned long long walk(long long a, unsigned long long b, int n)
{
   unsigned long long acc = b;
   for (long long i = -3; i < n; i += 2) {
      acc ^= (unsigned long long)a * (unsigned long long)i;
      acc = acc << 3 | acc >> 61;
      a += i;
      if ((int)a & 4)
         a = twice(a);
   }
   return acc ^ (unsigned long long)a;
}

static __attribute__((noinline)) long long counts(long long x)
{
   long long lo = x, hi = x;
   unsigned long long c = 0;
   for (unsigned long long k = 0; k < 40ULL; k++) {
      lo = lo < (long long)k ? lo : (long long)k - x;
      hi = hi > lo + (long long)k ? hi : lo + (long long)k;
      c += (unsigned)(hi - lo) >> (k & 7);
   }
   return (long long)c ^ lo ^ hi;
}

static __attribute__((noinline)) long long addressed(long long x)
{
   long long t = x;
   for (int i = 0; i < 5; i++)
      bump(&t, x >> i);
   volatile long long v = t;
   for (int i = 0; i < 4; i++)
      v = v * 3 + i;
   return v;
}

int test_main(void)
{
   unsigned long long h = 0;
   for (int i = 0; i < N; i++) {
      const long long s = seeds[i];
      h = h * 31 + walk(s, (unsigned long long)s ^ 0x5555555555555555ULL, 9 + i);
      h = h * 31 + (unsigned long long)counts(s);
      h = h * 31 + (unsigned long long)addressed(s);
   }
   return (int)(h ^ h >> 32);
}
