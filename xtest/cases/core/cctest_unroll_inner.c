// SPDX-License-Identifier: GPL-3.0
// cctest_unroll_inner.c --- short loops of constant counts inside loops
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0xe5247aa1 */
/* @exp_ticks 0x1c2e */
/* @sim_err 1155 */

#include <stdint.h>

volatile uint32_t in[8] = { 0x12345679u, 0x9E3779B9u, 7u, 0x80000001u, 3u, 0xFFFFFFFEu, 0x55555555u, 0u };
volatile uint32_t reads;

static uint32_t out[64];
static uint8_t bytes[40];
static uint64_t wide[8];

/* A value carried from pass to pass, and one written under a condition. */
static void carried(uint32_t poly)
{
   for (uint32_t i = 0u; i < 64u; i++) {
      uint32_t c = i * 0x01010101u, ones = 0u;
      for (int j = 0; j < 8; j++) {
         if (c & 1u)
            ones++;
         c = (c & 1u) ? ((c >> 1) ^ poly) : (c >> 1);
      }
      out[i] = c + ones;
   }
}

/* The inner counter read, a pointer stepped, bytes stored and loaded. */
static uint32_t walked(uint32_t k)
{
   uint32_t h = 0u;
   uint8_t *p = bytes;
   for (int i = 0; i < 8; i++)
      for (int j = 0; j < 5; j++)
         *p++ = (uint8_t)(k + (uint32_t)(i * 7 + j * 3));
   for (int i = 0; i < 10; i++) {
      uint32_t w = 0u;
      for (int j = 0; j < 4; j++)
         w = (w << 8) | bytes[i * 4 + (3 - j)];
      h = h * 31u + w;
   }
   return h;
}

/* 64-bit values carried, and a volatile read each pass. */
static uint32_t pairs(uint32_t k)
{
   uint32_t n0 = reads;
   for (int i = 0; i < 8; i++) {
      uint64_t a = (uint64_t)k * 0x9E3779B97F4A7C15ULL + (uint64_t)i;
      for (int j = 0; j < 3; j++) {
         a ^= a >> 29;
         a += (uint64_t)in[(i + j) & 7] << 32;
         reads++;
      }
      wide[i] = a;
   }
   uint32_t h = reads - n0;
   for (int i = 0; i < 8; i++)
      h = h * 31u + (uint32_t)wide[i] + (uint32_t)(wide[i] >> 32);
   return h;
}

/* Two passes, nine passes, and a loop left as it is in a loop inside. */
static uint32_t counts(uint32_t k)
{
   uint32_t h = k;
   for (int i = 0; i < 6; i++) {
      for (int j = 0; j < 2; j++)
         h = (h << 5) - h + (uint32_t)j;
      for (int j = 0; j < 9; j++)
         h ^= h >> 7;
      for (int j = 0; j < 3; j++)
         for (int m = 0; m < 3; m++)
            h += (uint32_t)(j * 3 + m) * k;
   }
   return h;
}

int test_main(void)
{
   uint32_t h = 0u;
   for (int i = 0; i < 8; i++) {
      uint32_t k = in[i];
      carried(k | 1u);
      for (int j = 0; j < 64; j++)
         h = h * 31u + out[j];
      h = h * 31u + walked(k);
      h = h * 31u + pairs(k);
      h = h * 31u + counts(k);
   }
   return (int)h;
}
