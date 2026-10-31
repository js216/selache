// SPDX-License-Identifier: GPL-3.0
// cctest_bitfield_across_words.c --- bit-fields that run from one word into the next
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x25 */
/* @sim_err 8 */

/* Under pack(1) b takes bits 7 to 34, and a long long field may cross a
   word too (README): a static's initializer sets both words, and a store
   replaces both parts of the field, whatever the words held. */
#pragma pack(1)
struct P {
   signed a : 7;
   unsigned b : 28;
};
#pragma pack()

struct L {
   unsigned long long x : 8, y : 32, z : 24;
};

static struct P g = { -2, 0xfedcba9 };
static volatile unsigned v = 0x0123456;

static int across(void)
{
   struct P p = { 5, 0xfffffff };
   struct L l = { 0xff, 0xffffffff, 0xffffff };
   int bad = 0;
   bad |= (g.a != -2 || g.b != 0xfedcba9) << 0;
   p.b = v;
   bad |= (p.a != 5 || p.b != 0x0123456) << 1;
   g.b = v + 1;
   bad |= (g.a != -2 || g.b != 0x0123457) << 2;
   l.y = v;
   bad |= (l.x != 0xff || l.y != 0x0123456 || l.z != 0xffffff) << 3;
   return bad;
}

static int (*volatile call)(void) = across;

int test_main(void)
{
   return call();
}
