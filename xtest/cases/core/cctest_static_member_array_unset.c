// SPDX-License-Identifier: GPL-3.0
// cctest_static_member_array_unset.c --- an unset array member is an array
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x0 */
/* @exp_ticks 0x24 */
/* @sim_err 8 */

/* C99 6.7.8p10, p21: the members a static object's initializer leaves out
   are zero, and an array or structure member among them is still an
   object whose elements are read where they are: `g.raw[3]` is a byte of
   g, not the byte at address 3. */

typedef unsigned char quad[4];

struct inner {
   short a;
   short b;
};

struct S {
   int m1;
   unsigned char raw[4];
   quad named;
   struct inner in;
};

static struct S g = { 1 };
static struct S ga[2] = { { 2 } };

int test_main(void)
{
   volatile int i = 3;
   int bad        = 0;

   bad |= (g.raw[3] != 0 || g.raw[i] != 0 || g.m1 != 1) << 0;
   bad |= (g.named[2] != 0 || g.in.b != 0) << 1;
   bad |= (ga[0].raw[1] != 0 || ga[1].raw[i] != 0 || ga[1].in.a != 0 || ga[0].m1 != 2) << 2;
   return bad;
}
