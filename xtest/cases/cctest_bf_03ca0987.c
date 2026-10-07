// SPDX-License-Identifier: GPL-3.0
// cctest_bf_03ca0987.c --- cctest case bf_03ca0987
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x13f246 */
/* @exp_ticks 0x30 */
/* @sim_err 7.29 */
struct S {
   unsigned int f0 : 8;
   unsigned int f1 : 10;
   unsigned int f2 : 9;
   unsigned int f3 : 15;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 3;
   v.f1 = 444;
   v.f2 = 28;
   v.f3 = 6664;
   v.f1--;
   (void)(0 || (v.f0++));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 69;
   v.f1 = 259;
   v.f2 = 323;
   v.f3 = 3158;
   v.f0++;
   (void)(a ? (v.f2 = 67) : (v.f2 = 123));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 64;
   v.f1 = 167;
   v.f2 = 386;
   v.f3 = 22495;
   (void)((a == 1) || (v.f3 = 25706));
   (void)((a == 1) || (v.f0++));
   (void)((a != 1) && (v.f1 = 641));
   for (i = 0; i < 2; i++) { v.f1 = 149; }
   (void)(1 && (v.f0 = 30));
   (void)(1 && (v.f0 = 46));
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 153;
   v.f1 = 396;
   v.f2 = 509;
   v.f3 = 26167;
   (void)(0 || (v.f1 = 29));
   v.f2 -= 107u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}

int test_main(void)
{
   sink = 0;
   part0();
   part1();
   part2();
   part3();
   return sink;
}
