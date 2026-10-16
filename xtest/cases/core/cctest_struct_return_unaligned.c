// SPDX-License-Identifier: GPL-3.0
// cctest_struct_return_unaligned.c --- a small struct returned from a byte offset
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x7 */
/* @exp_ticks 0x4e */
/* @sim_err 10 */

/* A struct returned in registers was read a whole word at a time from
   wherever it lay.  A one-byte struct at byte 6 of an array, or a
   two-byte one at byte 1 of a packed struct, is not on a word boundary,
   and the word read there gave other bytes (csmith 7534ebcc: 0xa5 for
   0x19).  Each bit of the answer is one check passing. */
#include <stdint.h>

struct B { uint8_t f; };
struct H { uint8_t lo, hi; };
#pragma pack(push, 1)
struct P { uint8_t tag; struct H h; uint8_t pad; };
#pragma pack(pop)

static struct B pick(void)
{
   const struct B t[5][2][4] = {
      {{{6}, {0x60}, {6}, {250}}, {{0x63}, {2}, {0x19}, {6}}},
      {{{2}, {254}, {254}, {2}}, {{255}, {6}, {254}, {250}}},
      {{{2}, {0x63}, {0x19}, {0x63}}, {{0x63}, {254}, {255}, {0x63}}},
      {{{255}, {0x63}, {250}, {250}}, {{6}, {6}, {0x19}, {2}}},
      {{{6}, {254}, {250}, {6}}, {{255}, {2}, {255}, {250}}}};
   return t[0][1][2];
}

static struct H inner(const struct P *p) { return p->h; }

int test_main(void)
{
   volatile int k = 5;
   struct B a[8] = {{1}, {2}, {3}, {4}, {5}, {6}, {7}, {8}};
   struct P p = {0x11, {0x22, 0x33}, 0x44};
   struct H h = inner(&p);
   int r = 0;

   r |= (pick().f == 0x19) << 0;
   r |= (h.lo == 0x22 && h.hi == 0x33) << 1;
   r |= (a[k].f == 6) << 2;
   return r;
}
