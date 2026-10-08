// SPDX-License-Identifier: GPL-3.0
// cctest_int_to_float_nearest.c --- integer to float rounds to nearest
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x2b2 */
/* @sim_err 14 */

static volatile int si[] = {
   2147483647, -2147483647 - 1, 16777217, 16777219, -16777217,
   2147483584, 2147483585, 2147483520, -2147483585, 33554435
};
static volatile unsigned ui[] = {
   0xFFFFFFFFu, 0x80000001u, 0x80000080u, 0x80000081u, 0x80000180u,
   0xFFFFFF7Fu, 0xFFFFFF80u, 0x7FFFFFFFu, 0x01000001u, 0x00FFFFFFu
};
static volatile long long sl[] = {
   9223372036854775807LL, -9223372036854775807LL - 1, 9007199254740993LL,
   0x1000001000000000LL, 0x1000001000000001LL, -0x1000001000000000LL,
   0x0000000180000080LL, 0x00000001FFFFFF80LL, -0x00000001FFFFFF80LL,
   0x0000010000008001LL
};
static volatile unsigned long long ul[] = {
   0xFFFFFFFFFFFFFFFFull, 0x8000000000000000ull, 0x8000008000000000ull,
   0x8000008000000001ull, 0x8000018000000000ull, 0x00000001FFFFFF7Full,
   0x0000000100000001ull, 0xFFFFFF7FFFFFFFFFull, 0x0000FFFFFF800000ull,
   0x0000FFFFFF800001ull
};

/* The bits of each conversion as the host's IEEE single gives them. */
static const unsigned want[] = {
   0x4f000000, 0xcf000000, 0x4b800000, 0x4b800002, 0xcb800000,
   0x4f000000, 0x4f000000, 0x4effffff, 0xcf000000, 0x4c000001,
   0x4f800000, 0x4f000000, 0x4f000000, 0x4f000001, 0x4f000002,
   0x4f7fffff, 0x4f800000, 0x4f000000, 0x4b800000, 0x4b7fffff,
   0x5f000000, 0xdf000000, 0x5a000000, 0x5d800000, 0x5d800001,
   0xdd800000, 0x4fc00000, 0x50000000, 0xd0000000, 0x53800000,
   0x5f800000, 0x5f000000, 0x5f000000, 0x5f000001, 0x5f000002,
   0x50000000, 0x4f800000, 0x5f7fffff, 0x57800000, 0x57800000
};

static unsigned bits(float f)
{
   union { float f; unsigned u; } v;
   v.f = f;
   return v.u;
}

int test_main(void)
{
   unsigned got[40];
   int i, bad = 0, first = 0;
   for (i = 0; i < 10; i++) {
      got[i] = bits((float)si[i]);
      got[10 + i] = bits((float)ui[i]);
      got[20 + i] = bits((float)sl[i]);
      got[30 + i] = bits((float)ul[i]);
   }
   /* The first conversion off, counting from 1, and how many are. */
   for (i = 39; i >= 0; i--)
      if (got[i] != want[i]) {
         bad++;
         first = i + 1;
      }
   return bad << 8 | first;
}
