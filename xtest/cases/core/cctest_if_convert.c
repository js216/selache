// SPDX-License-Identifier: GPL-3.0
// cctest_if_convert.c --- short arms of a branch under its condition
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xd3929ad5 */
/* @exp_ticks 0x9c6 */
/* @sim_err 401 */

/* Choices between copies, constants and computes on one path or both,
   by every kind of test, signed and unsigned, 32 and 64 bits, and the
   0 or 1 of comparisons and conversions to _Bool, tested again or not:
   each against every pair of the values, hashed. */
static volatile unsigned vals[] = { 0u, 1u, 2u, 3u, 0x7fffffffu, 0x80000000u, 0xfffffffeu, 0xffffffffu, 0x5a5a5a5au };
static volatile long long wide[] = { 0, 1, -1, 0x100000000ll, -0x100000000ll, 0x7fffffffffffffffll, 0x0123456789abcdefll };

#define N (int)(sizeof vals / sizeof vals[0])
#define W (int)(sizeof wide / sizeof wide[0])

static __attribute__((noinline)) unsigned narrow(unsigned a, unsigned b, int i, int j)
{
   unsigned r, s, t;
   int u;
   if ((int)a > 3)
      r = a;
   else
      r = b;
   if (a < b)
      s = 7u;
   else
      s = 0x12345678u;
   if (i == j)
      t = a + b;
   else
      t = a - b;
   if ((int)b <= (int)a)
      u = 1;
   else
      u = -1;
   unsigned k = (_Bool)a + (_Bool)(a & b);
   unsigned m = (a >= b) + ((int)a < 0) * 2u;
   if (a != b)
      k ^= m << 3;
   unsigned x = a;
   if ((int)a < (int)b)
      x = b;
   unsigned y = b;
   if (y == 0u)
      y = 1u;
   if ((_Bool)(a ^ b))
      r += 5u;
   return r * 3u + s + t * 5u + (unsigned)u * 7u + k * 11u + x * 13u + y * 17u;
}

static __attribute__((noinline)) unsigned wide_cmp(long long a, long long b)
{
   unsigned r = 0;
   if (a < b)
      r |= 1u;
   if (a == b)
      r |= 2u;
   if ((unsigned long long)a > (unsigned long long)b)
      r |= 4u;
   int t = a >= b ? 3 : 9;
   long long m = a > b ? a : b;
   _Bool z = (_Bool)a;
   return r * 31u + (unsigned)t + (unsigned)(m ^ (m >> 32)) + z;
}

static unsigned hash(unsigned h, unsigned v)
{
   return (h ^ v) * 0x01000193u;
}

int test_main(void)
{
   unsigned h = 0x811c9dc5u;
   for (int i = 0; i < N; i++)
      for (int j = 0; j < N; j++)
         h = hash(h, narrow(vals[i], vals[j], i, j));
   for (int i = 0; i < W; i++)
      for (int j = 0; j < W; j++)
         h = hash(h, wide_cmp(wide[i], wide[j]));
   return (int)h;
}
