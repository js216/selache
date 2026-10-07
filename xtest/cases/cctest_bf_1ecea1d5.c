// SPDX-License-Identifier: GPL-3.0
// cctest_bf_1ecea1d5.c --- cctest case bf_1ecea1d5
// Copyright (c) 2026 Jakob Kastelic

/* @expect 0x4afd */
/* @exp_ticks 0x2c */
/* @sim_err 6.87 */
struct S {
   signed int f0 : 15;
   signed int f1 : 7;
   unsigned int f2 : 7;
   signed int f3 : 10;
};

static int sink;

static void part0(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 4950;
   v.f1 = 0;
   v.f2 = 18;
   v.f3 = -464;
   (void)(a ? (v.f2 = 82) : (v.f2 = 76));
   for (i = 0; i < 2; i++) { v.f1 = 56; }
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part1(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 7381;
   v.f1 = -57;
   v.f2 = 55;
   v.f3 = -358;
   if (a) { v.f3 = 339; }
   v.f2 += 98u;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part2(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = -7481;
   v.f1 = 5;
   v.f2 = 79;
   v.f3 = 501;
   if (a) { v.f3 = -469; } else { v.f3 = -118; }
   (void)(1 || (v.f1 = 2));
   v.f0 = 9430;
   v.f2--;
   sink += (int)v.f0 * 1 + (int)v.f1 * 8 + (int)v.f2 * 15 + (int)v.f3 * 22;
}
static void part3(void)
{
   struct S v;
   int a = 1;
   int i;
   v.f0 = 6335;
   v.f1 = -38;
   v.f2 = 4;
   v.f3 = 129;
   (void)(1 || (v.f3 = -192));
   (void)(a || (v.f2++));
   (void)(1 ? (v.f3 = 73) : (v.f3 = 508));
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
