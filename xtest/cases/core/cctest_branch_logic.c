// SPDX-License-Identifier: GPL-3.0
// cctest_branch_logic.c --- an AND, OR or XOR on one path of two
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xa31f012a */
/* @exp_ticks 0x478 */
/* @sim_err 184 */

/* Each operation done or not by every kind of test, signed and
   unsigned, its operand a variable or a constant, against the same
   operation chosen by `?:`: no difference, and the hash of the
   answers. */
static volatile unsigned vals[] = { 0u, 1u, 2u, 0x7fffffffu, 0x80000000u, 0xfffffffeu, 0xffffffffu, 0x5a5a5a5au };

#define N (int)(sizeof vals / sizeof vals[0])

static __attribute__((noinline)) unsigned ops(unsigned a, unsigned b, int i, int j)
{
   unsigned t = a, u = b, w = a ^ b;
   if (i < j)
      t ^= b;
   if ((int)a > (int)b)
      u &= a;
   if (a <= b)
      w |= 0x00f000f0u;
   if (a == b)
      t &= 0x0ff0u;
   if (b != 0u)
      u |= a;
   if ((int)b >= 0)
      w ^= 0x80000001u;
   return t * 3u + u * 5u + w;
}

static unsigned ref(unsigned a, unsigned b, int i, int j)
{
   unsigned t = i < j ? a ^ b : a;
   unsigned u = (int)a > (int)b ? b & a : b;
   unsigned w = a <= b ? (a ^ b) | 0x00f000f0u : a ^ b;
   t = a == b ? t & 0x0ff0u : t;
   u = b != 0u ? u | a : u;
   w = (int)b >= 0 ? w ^ 0x80000001u : w;
   return t * 3u + u * 5u + w;
}

int test_main(void)
{
   int bad = 0;
   unsigned h = 0;
   for (int i = 0; i < N; i++)
      for (int j = 0; j < N; j++) {
         unsigned r = ops(vals[i], vals[j], i, j);
         if (r != ref(vals[i], vals[j], i, j))
            bad++;
         h = h * 31u + r;
      }
   return bad ? -bad : (int)h;
}
