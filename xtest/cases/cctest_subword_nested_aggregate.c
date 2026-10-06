// SPDX-License-Identifier: GPL-3.0
// cctest_subword_nested_aggregate.c --- cctest case subword_nested_aggregate
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x48 */
/* @sim_err 6.15 */

#include <stdint.h>

// A nested aggregate does not have to start on a word boundary: a byte
// member ahead of it puts it at byte 2.  Its initializer still belongs at
// that byte offset, not at the start of the word that contains it.
union U0 { int16_t f0; const uint8_t f1; uint16_t f2[2]; };
struct S1 { const uint16_t f0; };
union U1 { int32_t f0; struct S1 f1; uint64_t f2; };
struct S0 { int8_t f0; union U0 f1; union U1 f2; };
struct S2 { int8_t a; struct S1 b; int32_t c; };
struct S3 { uint8_t a; uint16_t b[2]; int32_t c; };

int test_main(void)
{
   struct S0 v = {1, {(int16_t)0x3211}, {0x55667788L}};
   struct S2 w = {2, {(uint16_t)0xBEEF}, 9};
   struct S3 x = {3, {0x1234, 0x5678}, 11};
   int bad = 0;

   if (v.f0 != 1) bad |= 1 << 0;
   if (v.f1.f0 != (int16_t)0x3211) bad |= 1 << 1;
   if (v.f2.f0 != 0x55667788L) bad |= 1 << 2;
   if (w.a != 2) bad |= 1 << 3;
   if (w.b.f0 != 0xBEEF) bad |= 1 << 4;
   if (w.c != 9) bad |= 1 << 5;
   if (x.a != 3) bad |= 1 << 6;
   if (x.b[0] != 0x1234 || x.b[1] != 0x5678) bad |= 1 << 7;
   if (x.c != 11) bad |= 1 << 8;

   return bad;
}
