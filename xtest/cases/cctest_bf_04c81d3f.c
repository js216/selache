// SPDX-License-Identifier: GPL-3.0
// cctest_bf_04c81d3f.c --- cctest case bf_04c81d3f
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x154e2 */
/* @exp_ticks 0x1f */
/* @sim_err 6.78 */
struct S {
   unsigned int f0 : 15;
   unsigned int f1 : 4;
   signed int f2 : 9;
   signed int f3 : 4;
   unsigned int f4 : 12;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 9952;
   v.f1 = 12;
   v.f2 = -208;
   v.f3 = -8;
   v.f4 = 1575;
   v.f4--;
   v.f1 -= 12u;
   v.f4++;
   v.f1 += 11u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 26913;
   v.f1 = 3;
   v.f2 = 55;
   v.f3 = 7;
   v.f4 = 239;
   (void)(a || (v.f4 = 3898));
   (void)((a != 1) && (v.f2 = -79));
   (void)(a || (v.f0 = 32319));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22 + (int)v.f4 * 29;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   return sink;
}
