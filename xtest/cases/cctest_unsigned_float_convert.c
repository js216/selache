// SPDX-License-Identifier: GPL-3.0
// cctest_unsigned_float_convert.c --- cctest case unsigned_float_convert
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x4f */
/* @sim_err 0.57 */

#include <stdint.h>

// The machine's integer/float conversions read and write a signed 32-bit
// value, so a `uint32_t` at or above 2^31 needs a correction in both
// directions.  Every route an unsigned word can take into or out of a
// float is checked here.
static volatile int32_t z_store;
#define z ((int32_t)z_store)

static uint32_t bits(float f)
{
   union { float f; uint32_t u; } v;
   v.f = f;
   return v.u;
}

static float gf;

int test_main(void)
{
   uint32_t big = 3000000000UL + (uint32_t)z;
   uint32_t small = 100UL + (uint32_t)z;
   float fbig = 3000000000.0f + (float)z;
   float one = 1.0f + (float)z;
   float acc = 0.0f + (float)z;
   float prod = 1.0f + (float)z;
   float arr[2];
   int bad = 0;

   if (bits((float)big) != 0x4F32D05EUL) bad |= 1 << 0;
   if ((float)small != 100.0f) bad |= 1 << 1;
   if ((uint32_t)fbig != 3000000000UL) bad |= 1 << 2;
   if ((int32_t)(fbig / 2.0f) != 1500000000L) bad |= 1 << 3;
   if (bits((float)(uint32_t)2147483648UL) != 0x4F000000UL) bad |= 1 << 4;
   if (bits(big * one) != 0x4F32D05EUL) bad |= 1 << 5;
   if (bits(big + 0.0f) != 0x4F32D05EUL) bad |= 1 << 6;
   if (!(big > 1.0f)) bad |= 1 << 7;
   gf = big;
   if (bits(gf) != 0x4F32D05EUL) bad |= 1 << 8;
   arr[0] = 0.0f;
   arr[1] = big;
   if (bits(arr[1]) != 0x4F32D05EUL) bad |= 1 << 9;
   acc += big;
   if (bits(acc) != 0x4F32D05EUL) bad |= 1 << 10;
   prod *= big;
   if (bits(prod) != 0x4F32D05EUL) bad |= 1 << 11;
   if ((uint32_t)(4000000000.0f + (float)z) != 4000000000UL) bad |= 1 << 12;
   if ((int32_t)(-1.5f + (float)z) != -1) bad |= 1 << 13;
   if ((uint32_t)(100.5f + (float)z) != 100UL) bad |= 1 << 14;

   return bad;
}
