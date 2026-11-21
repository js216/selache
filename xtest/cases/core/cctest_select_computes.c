// SPDX-License-Identifier: GPL-3.0
// cctest_select_computes.c --- selects between a value and an operation on it
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe4b16327 */
/* @exp_ticks 0xa40 */
/* @sim_err 210 */

#include <stdint.h>

volatile uint32_t in[8] = { 0x12345679u, 0x9E3779B9u, 7u, 0x80000001u, 3u, 0xFFFFFFFEu, 0x55555555u, 0u };
volatile int64_t wide[2] = { 0x123456789ABCDEFLL, -5LL };

__attribute__((noinline)) static uint32_t each(uint32_t x, uint32_t k, int32_t c)
{
   uint32_t a = (c > 0) ? x + k : x;
   uint32_t b = (c < 0) ? x - k : x;
   uint32_t d = (c == 0) ? (x & k) : x;
   uint32_t e = (c != 3) ? (x | k) : x;
   uint32_t f = (c >= 7) ? (x ^ k) : x;
   return a + 3u * b + 5u * d + 7u * e + 11u * f;
}

/* The value is the second operand; a subtract from the other stays. */
__attribute__((noinline)) static uint32_t swapped(uint32_t x, uint32_t k, int32_t c)
{
   uint32_t a = (c > 1) ? k + x : x;
   uint32_t b = (c > 1) ? (k ^ x) : x;
   uint32_t d = (c > 1) ? k - x : x;
   return a ^ (b << 3) ^ (d << 7);
}

/* The operation's result read again, and the other arm chosen. */
__attribute__((noinline)) static uint32_t reused(uint32_t x, uint32_t k, int32_t c)
{
   uint32_t t = x ^ k;
   uint32_t a = (c & 1) ? t : x;
   uint32_t b = (c & 2) ? x : (x | k);
   return a + t + b;
}

/* The operand changes between the operation and the choice. */
__attribute__((noinline)) static uint32_t moved(uint32_t x, uint32_t k, int32_t c)
{
   uint32_t t = x ^ k;
   k += x;
   x = (c & 1) ? t : x;
   return x + k;
}

/* A float compare decides, and a choice inside a loop is carried. */
__attribute__((noinline)) static uint32_t carried(uint32_t s, uint32_t taps, float lim, int n)
{
   for (int i = 0; i < n; i++) {
      s = (s & 1u) ? ((s >> 1) ^ taps) : (s >> 1);
      s = ((float)(s & 0xFFu) < lim) ? s + taps : s;
   }
   return s;
}

__attribute__((noinline)) static int64_t wide_select(int64_t x, int64_t k, int c)
{
   int64_t a = (c & 1) ? (x ^ k) : x;
   int64_t b = (c & 2) ? x + k : x;
   return a - b;
}

int test_main(void)
{
   uint32_t h = 0u;
   for (int i = 0; i < 8; i++) {
      uint32_t x = in[i], k = in[(i + 5) & 7];
      for (int32_t c = -2; c < 9; c++) {
         h = h * 31u + each(x, k, c);
         h = h * 31u + swapped(x, k, c);
         h = h * 31u + reused(x, k, c);
         h = h * 31u + moved(x, k, c);
      }
      h = h * 31u + carried(x, k, 100.0f, 9 + i);
      int64_t w = wide_select(wide[i & 1], (int64_t)x << 7, i);
      h = h * 31u + (uint32_t)w + (uint32_t)((uint64_t)w >> 32);
   }
   return (int)h;
}
