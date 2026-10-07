// SPDX-License-Identifier: GPL-3.0
// cctest_bf_0fa90692.c --- cctest case bf_0fa90692
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x105ade */
/* @exp_ticks 0x1b */
/* @sim_err 9.07 */
struct S {
   unsigned int f0 : 2;
   unsigned int f1 : 2;
   signed int f2 : 3;
   unsigned int f3 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 1;
   v.f1 = 0;
   v.f2 = -1;
   v.f3 = 23942;
   v.f3 ^= 9767u;
   (void)(a ? (v.f2 = 2) : (v.f2 = -4));
   (void)((a == 1) ? (v.f0 = 2) : (v.f0 = 2));
   v.f3 = 19647;
   if ((a != 1)) { v.f0 = 0; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 2;
   v.f2 = 2;
   v.f3 = 32760;
   (void)(1 || (v.f1 = 2));
   (void)((a != 1) || (v.f0 = 0));
   v.f1 |= 3u;
   if (a) { v.f3 = 9097; } else { v.f3 = 26033; }
   (void)(1 || (v.f1++));
   v.f3 += 19972u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
